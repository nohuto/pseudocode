/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1804DB660
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180433830 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@$$QEAI@Z @ 0x1804D5F40 (--$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA-AV0123@.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804D6024 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804D60D0 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1804D62E8 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1804D634C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x1804DB58C (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x1804DBA88 (-Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(
        CreativeFramework::Policy::ContentDeliveryPolicy policy,
        CreativeFramework::Policy::StorePolicy cachedStorePolicy,
        CreativeFramework::Policy::StorePolicy *resolvedStorePolicy)
{
  const wchar_t *v3; // rdx
  __int64 v4; // rcx
  Microsoft::WRL::Details::Dummy v5; // r8
  bool IsAllowedByCloudContentPolicy; // bl
  unsigned int v8; // [rsp+20h] [rbp-168h] BYREF
  __int64 v9; // [rsp+28h] [rbp-160h]
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity isPolicyAllowedActivity; // [rsp+30h] [rbp-158h] BYREF

  v9 = -2LL;
  v8 = 5;
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Start<unsigned int>(
    &isPolicyAllowedActivity,
    &v8,
    (bool)resolvedStorePolicy);
  if ( !CreativeFramework::Policy::IsContentDeliveryPolicyEnforced()
    || (IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                          L"AllowWindowsSpotlight",
                                          L"DisableWindowsSpotlightFeatures",
                                          1))
    && (IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                          L"AllowWindowsTips",
                                          L"DisableSoftLanding",
                                          0)) )
  {
    IsAllowedByCloudContentPolicy = !CreativeFramework::Policy::IsEducationEnvironment(v4, v3, v5);
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Stop(
    &isPolicyAllowedActivity,
    IsAllowedByCloudContentPolicy);
  isPolicyAllowedActivity.__vftable = (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&isPolicyAllowedActivity);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(&isPolicyAllowedActivity);
  return IsAllowedByCloudContentPolicy;
}
