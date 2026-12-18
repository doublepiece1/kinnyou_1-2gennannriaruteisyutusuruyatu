// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FPSGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeFPSGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
FPS_API UClass* Z_Construct_UClass_AFPSGameMode();
FPS_API UClass* Z_Construct_UClass_AFPSGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_FPS();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AFPSGameMode *************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AFPSGameMode;
UClass* AFPSGameMode::GetPrivateStaticClass()
{
	using TClass = AFPSGameMode;
	if (!Z_Registration_Info_UClass_AFPSGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("FPSGameMode"),
			Z_Registration_Info_UClass_AFPSGameMode.InnerSingleton,
			StaticRegisterNativesAFPSGameMode,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_AFPSGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_AFPSGameMode_NoRegister()
{
	return AFPSGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AFPSGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a third person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "FPSGameMode.h" },
		{ "ModuleRelativePath", "FPSGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a third person game" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class AFPSGameMode constinit property declarations *****************************
// ********** End Class AFPSGameMode constinit property declarations *******************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFPSGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AFPSGameMode_Statics
UObject* (*const Z_Construct_UClass_AFPSGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_FPS,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AFPSGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AFPSGameMode_Statics::ClassParams = {
	&AFPSGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008002ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AFPSGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AFPSGameMode_Statics::Class_MetaDataParams)
};
void AFPSGameMode::StaticRegisterNativesAFPSGameMode()
{
}
UClass* Z_Construct_UClass_AFPSGameMode()
{
	if (!Z_Registration_Info_UClass_AFPSGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AFPSGameMode.OuterSingleton, Z_Construct_UClass_AFPSGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AFPSGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AFPSGameMode);
AFPSGameMode::~AFPSGameMode() {}
// ********** End Class AFPSGameMode ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSGameMode_h__Script_FPS_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AFPSGameMode, AFPSGameMode::StaticClass, TEXT("AFPSGameMode"), &Z_Registration_Info_UClass_AFPSGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AFPSGameMode), 1801124739U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSGameMode_h__Script_FPS_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSGameMode_h__Script_FPS_3577980303{
	TEXT("/Script/FPS"),
	Z_CompiledInDeferFile_FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSGameMode_h__Script_FPS_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_ktc_Documents_kinnyou_1_2gennannriaruteisyutusuruyatu_FPS_Source_FPS_FPSGameMode_h__Script_FPS_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
