/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18028A114
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18028A03C (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x180289C24 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x180289CB8 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180289D40 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18028A234 (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(
        CreativeFramework::Policy *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  const CHAR *v4; // rdx
  const WCHAR *v5; // rdx
  wchar_t *v6; // rcx
  const CHAR *v7; // rdx
  CreativeFramework::Policy *v8; // rcx
  const unsigned __int16 *v9; // r8

  v3 = 0;
  if ( (unsigned int)a1 <= 1 )
  {
    v5 = L"DisableWindowsConsumerFeatures";
    v6 = L"AllowWindowsConsumerFeatures";
    goto LABEL_22;
  }
  switch ( (_DWORD)a1 )
  {
    case 2:
      return 1;
    case 3:
      if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(a1) )
        return v3;
LABEL_19:
      if ( !(unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v8, (__int64)v7, v9) )
        return v3;
      return 1;
    case 4:
      if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(a1)
        || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                           L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                           L"LockScreenOverlaysDisabled",
                           0LL)
        || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                           L"DisableCAD",
                           0LL)
        && SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, v7) )
      {
        return v3;
      }
      goto LABEL_19;
    case 5:
      v5 = (const WCHAR *)L"DisableSoftLanding";
      v6 = L"AllowWindowsTips";
LABEL_22:
      a3 = 0LL;
      return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v6, v5, a3);
    case 6:
      LOBYTE(a3) = 1;
      v5 = (const WCHAR *)L"DisableWindowsSpotlightWindowsWelcomeExperience";
      v6 = L"AllowWindowsSpotlightWindowsWelcomeExperience";
      return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v6, v5, a3);
    case 7:
      LOBYTE(a3) = 1;
      if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
             (CreativeFramework::Policy *)L"AllowWindowsSpotlightOnActionCenter",
             L"DisableWindowsSpotlightOnActionCenter",
             a3)
        && !SHWindowsPolicy(POLID_DisableNotificationCenter, v4) )
      {
        return 1;
      }
      break;
  }
  return v3;
}
