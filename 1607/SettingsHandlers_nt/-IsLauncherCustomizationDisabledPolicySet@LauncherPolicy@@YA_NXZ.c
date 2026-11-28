/*
 * XREFs of ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x1802E2330
 * Callers:
 *     ?get_IsEnabled@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023AC10 (-get_IsEnabled@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023AD80 (-get_IsSetByGroupPolicy@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     IsSHRestrictedPresent @ 0x18003F444 (IsSHRestrictedPresent.c)
 *     IsPolicyManager_GetPolicyStringPresent @ 0x18003F764 (IsPolicyManager_GetPolicyStringPresent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800AA2A4 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 */

bool __fastcall LauncherPolicy::IsLauncherCustomizationDisabledPolicySet(LauncherPolicy *this)
{
  bool v1; // bl
  const CHAR *v2; // rdx
  _WORD *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( IsSHRestrictedPresent() && (SHRestricted(REST_NOCHANGESTARMENU) || SHWindowsPolicy(&POLID_LockedStartLayout, v2)) )
    v1 = 1;
  if ( IsPolicyManager_GetPolicyStringPresent() )
  {
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    v1 = v1
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4),
          v5 = -1LL,
          v6 = -1LL,
          (int)PolicyManager_GetPolicyString(L"Start", L"StartLayout", &v4) >= 0)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  }
  return v1;
}
