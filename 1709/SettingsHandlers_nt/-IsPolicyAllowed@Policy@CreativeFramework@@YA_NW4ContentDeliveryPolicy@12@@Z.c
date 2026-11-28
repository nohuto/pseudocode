/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180238F38
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180238E48 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x180238A18 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x180238AAC (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x180238B34 (-IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180238B50 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18023907C (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180239330 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 */

bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(
        CreativeFramework::Policy *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  const WCHAR *v4; // rdx
  wchar_t *v5; // rcx
  const CHAR *v6; // rdx
  CreativeFramework::Policy *v7; // rcx
  bool v8; // zf
  const WCHAR *v9; // rdx
  wchar_t *v10; // rcx
  __int64 v11; // rcx
  const CHAR *v12; // rdx
  CreativeFramework::Policy *v13; // rcx
  const unsigned __int16 *v14; // r8

  v3 = 0;
  if ( (unsigned int)a1 <= 1 )
  {
    a3 = 0LL;
    v9 = L"DisableWindowsConsumerFeatures";
    v10 = L"AllowWindowsConsumerFeatures";
    return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v10, v9, a3);
  }
  if ( (_DWORD)a1 == 2 )
    return 1;
  if ( (_DWORD)a1 == 3 )
  {
    if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(a1) )
      return v3;
  }
  else
  {
    if ( (_DWORD)a1 != 4 )
    {
      if ( (_DWORD)a1 == 5 )
      {
        if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
               (CreativeFramework::Policy *)L"AllowWindowsTips",
               L"DisableSoftLanding",
               0LL) )
        {
          wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService(v11, 0LL);
        }
        return v3;
      }
      if ( (_DWORD)a1 != 6 )
      {
        if ( (_DWORD)a1 == 7 )
        {
          LOBYTE(a3) = 1;
          v4 = (const WCHAR *)L"DisableWindowsSpotlightOnActionCenter";
          v5 = L"AllowWindowsSpotlightOnActionCenter";
        }
        else
        {
          if ( (_DWORD)a1 != 8 )
            return v3;
          a3 = 0LL;
          v4 = L"DisableSoftLanding";
          v5 = L"AllowWindowsTips";
        }
        if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v5, v4, a3) )
          return v3;
        v8 = !CreativeFramework::Policy::IsActionCenterAllowed(v7, v6);
        goto LABEL_23;
      }
      LOBYTE(a3) = 1;
      v9 = (const WCHAR *)L"DisableWindowsSpotlightWindowsWelcomeExperience";
      v10 = L"AllowWindowsSpotlightWindowsWelcomeExperience";
      return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v10, v9, a3);
    }
    if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(a1)
      || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                         L"LockScreenOverlaysDisabled",
                         0LL)
      || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                         L"DisableCAD",
                         0LL)
      && SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, v12) )
    {
      return v3;
    }
  }
  v8 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v13, (__int64)v12, v14) == 0;
LABEL_23:
  if ( !v8 )
    return 1;
  return v3;
}
