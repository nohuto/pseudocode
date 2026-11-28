/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1805A45C8
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x18050DDE8 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@$$QEAI@Z @ 0x18059EFF4 (--$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA-AV0123@.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18059F0E0 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18059F264 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18059F454 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x1805A496C (-Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool CreativeFramework::Policy::IsPolicyAllowed()
{
  bool IsAllowedByCloudContentPolicy; // bl
  unsigned int v2; // [rsp+20h] [rbp-168h] BYREF
  __int64 v3; // [rsp+28h] [rbp-160h]
  _QWORD v4[40]; // [rsp+30h] [rbp-158h] BYREF

  v3 = -2LL;
  v2 = 5;
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Start<unsigned int>(
    (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)v4,
    &v2);
  IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                    (CreativeFramework::Policy *)L"AllowWindowsTips",
                                    L"DisableSoftLanding",
                                    0LL);
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Stop(
    (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)v4,
    IsAllowedByCloudContentPolicy);
  v4[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v4);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v4);
  return IsAllowedByCloudContentPolicy;
}
