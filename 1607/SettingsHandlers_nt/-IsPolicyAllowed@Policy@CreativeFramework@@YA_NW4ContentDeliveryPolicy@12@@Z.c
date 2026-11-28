/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802E1010
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802E0FAC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@$$QEAI@Z @ 0x1802E0630 (--$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA-AV0123@.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802E071C (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802E08D8 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x1802E0990 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x1802E0A30 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1802E0DFC (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x1802E1168 (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x1802E1550 (-Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(unsigned int a1)
{
  CreativeFramework::Policy *v2; // rcx
  bool IsAllowedByCloudContentPolicy; // bl
  const WCHAR *v4; // rdx
  wchar_t *v5; // rcx
  const CHAR *v6; // rdx
  CreativeFramework::Policy *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned int v10; // [rsp+20h] [rbp-168h] BYREF
  __int64 v11; // [rsp+28h] [rbp-160h]
  _QWORD v12[40]; // [rsp+30h] [rbp-158h] BYREF

  v11 = -2LL;
  v10 = a1;
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Start<unsigned int>(
    (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)v12,
    &v10);
  IsAllowedByCloudContentPolicy = 0;
  if ( a1 <= 1 )
  {
    v4 = L"DisableWindowsConsumerFeatures";
    v5 = L"AllowWindowsConsumerFeatures";
    goto LABEL_16;
  }
  switch ( a1 )
  {
    case 2u:
      goto LABEL_14;
    case 3u:
      if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(v2) )
        break;
LABEL_13:
      if ( !(unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v7, (__int64)v6, v8) )
        break;
LABEL_14:
      IsAllowedByCloudContentPolicy = 1;
      break;
    case 4u:
      if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(v2)
        || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                           L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                           L"LockScreenOverlaysDisabled",
                           0LL)
        || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                           L"DisableCAD",
                           0LL)
        && SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, v6) )
      {
        break;
      }
      goto LABEL_13;
    case 5u:
      v4 = (const WCHAR *)L"DisableSoftLanding";
      v5 = L"AllowWindowsTips";
LABEL_16:
      IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                        (CreativeFramework::Policy *)v5,
                                        v4,
                                        0LL);
      break;
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Stop(
    (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)v12,
    IsAllowedByCloudContentPolicy);
  v12[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v12);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
  return IsAllowedByCloudContentPolicy;
}
