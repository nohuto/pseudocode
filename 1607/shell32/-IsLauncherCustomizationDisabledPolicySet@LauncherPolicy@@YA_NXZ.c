/*
 * XREFs of ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180182824
 * Callers:
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x180182800 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     IsPolicyManager_GetPolicyStringPresent @ 0x1801B0994 (IsPolicyManager_GetPolicyStringPresent.c)
 */

bool __fastcall LauncherPolicy::IsLauncherCustomizationDisabledPolicySet(LauncherPolicy *this)
{
  bool v1; // bl
  _WORD *v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = SHRestricted(REST_NOCHANGESTARMENU) || (unsigned int)SHWindowsPolicy(&POLID_LockedStartLayout);
  if ( (unsigned __int8)IsPolicyManager_GetPolicyStringPresent() )
  {
    v3 = 0LL;
    v4 = 0LL;
    v5 = 0LL;
    v1 = v1
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v3),
          v4 = -1LL,
          v5 = -1LL,
          (int)PolicyManager_GetPolicyString(L"Start", L"StartLayout", &v3) >= 0)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v3);
  }
  return v1;
}
