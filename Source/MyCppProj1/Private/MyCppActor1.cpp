// Fill out your copyright notice in the Description page of Project Settings.


#include "MyCppActor1.h"

// Sets default values
AMyCppActor1::AMyCppActor1()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

FVector Move(FVector CurLocation) {
    return CurLocation + FVector(100.0f, 0.f, 0.f);
}

FRotator Turn(FRotator CurRotation) {
    return CurRotation + FRotator(0.f, 45.f, 0.f);
}

// Called when the game starts or when spawned
void AMyCppActor1::BeginPlay()
{
	Super::BeginPlay();

    SetActorLocation(FVector(0.f, 50.f, 0.f));
    FVector CurrentLocation = GetActorLocation();
    FRotator CurrentRotation = GetActorRotation();
    UE_LOG(LogTemp, Warning, TEXT("Current Location : %s"), *CurrentLocation.ToString());

    for (int i = 0; i < 10; ++i) {
        int32 RandomValue = FMath::RandRange(1, 100);

        if (RandomValue <= 50) {
            FVector NewLocation = Move(GetActorLocation());
            SetActorLocation(NewLocation);

            UE_LOG(LogTemp, Warning, TEXT("Current Location : %s"), *NewLocation.ToString());
        }
        else {
            FRotator NewRotation = Turn(GetActorRotation());
            SetActorRotation(NewRotation);

            UE_LOG(LogTemp, Warning, TEXT("Current Rotation : %s"), *NewRotation.ToString());
        }
    }

}

// Called every frame
void AMyCppActor1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

