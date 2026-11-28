/*
 * XREFs of ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180274FE8
 * Callers:
 *     ?get_IsEnabled@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1802056C0 (-get_IsEnabled@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205800 (-get_IsSetByGroupPolicy@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     IsSHRestrictedPresent @ 0x180013744 (IsSHRestrictedPresent.c)
 *     IsPolicyManager_GetPolicyStringPresent @ 0x180013AD0 (IsPolicyManager_GetPolicyStringPresent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800AD6A8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?PolicyHelperGetString@@YAJPEBG00PEAPEAG@Z @ 0x180213EF8 (-PolicyHelperGetString@@YAJPEBG00PEAPEAG@Z.c)
 */

bool __fastcall LauncherPolicy::IsLauncherCustomizationDisabledPolicySet(LauncherPolicy *this)
{
  bool v1; // bl
  const CHAR *v2; // rdx
  const unsigned __int16 *v3; // rdx
  const unsigned __int16 *v4; // rcx
  const unsigned __int16 *v5; // r8
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( IsSHRestrictedPresent() && (SHRestricted(REST_NOCHANGESTARMENU) || SHWindowsPolicy(&POLID_LockedStartLayout, v2)) )
    v1 = 1;
  if ( IsPolicyManager_GetPolicyStringPresent() )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v1 = v1
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7),
          v8 = -1LL,
          v9 = -1LL,
          (int)PolicyHelperGetString(v4, v3, v5, &v7) >= 0)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  return v1;
}
