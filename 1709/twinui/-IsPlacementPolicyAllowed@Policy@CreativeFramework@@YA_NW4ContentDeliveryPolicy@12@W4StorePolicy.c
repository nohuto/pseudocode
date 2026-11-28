/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1800ED074
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800E7990 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1800EA27C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI@Z @ 0x1800ECBF8 (-StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI.c)
 *     ?Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x1800ECCF8 (-Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800ECE58 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800ECEFC (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800ECFA8 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800ED160 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1800ED278 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x18049D63C (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(
        CreativeFramework::Policy::ContentDeliveryPolicy policy,
        CreativeFramework::Policy::StorePolicy cachedStorePolicy,
        CreativeFramework::Policy::StorePolicy *resolvedStorePolicy)
{
  bool IsAllowedByCloudContentPolicy; // bl
  bool v4; // cl
  unsigned __int64 v5; // r8
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity isPolicyAllowedActivity; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &isPolicyAllowedActivity,
    "IsPolicyAllowedActivity",
    (bool)resolvedStorePolicy);
  isPolicyAllowedActivity.__vftable = (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::StartActivity(
    &isPolicyAllowedActivity,
    5u);
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced() )
  {
    IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                      L"AllowWindowsSpotlight",
                                      L"DisableWindowsSpotlightFeatures",
                                      1);
    if ( IsAllowedByCloudContentPolicy )
    {
      if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(L"AllowWindowsTips", L"DisableSoftLanding", 0) )
        wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService(v4, None, v5);
      IsAllowedByCloudContentPolicy = 0;
    }
  }
  else
  {
    IsAllowedByCloudContentPolicy = !CreativeFramework::Policy::IsEducationEnvironment();
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Stop(
    &isPolicyAllowedActivity,
    IsAllowedByCloudContentPolicy);
  isPolicyAllowedActivity.__vftable = (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&isPolicyAllowedActivity);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(&isPolicyAllowedActivity);
  return IsAllowedByCloudContentPolicy;
}
