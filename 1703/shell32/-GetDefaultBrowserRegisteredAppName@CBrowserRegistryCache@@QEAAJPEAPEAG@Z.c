/*
 * XREFs of ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18038B6E8
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x180065ED0 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180098210 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180098514 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180099108 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(CBrowserRegistryCache *this, char **a2)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  const WCHAR *v9; // r8
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  LPCWCH lpString2; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  __int64 v17; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v18[2][39]; // [rsp+68h] [rbp-A0h] BYREF

  *a2 = 0LL;
  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    lpString2 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    v16 = -1LL;
    v17 = -1LL;
    DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                      (unsigned __int16 (*)[2][39])v18,
                                      (unsigned __int16 **)&lpString2);
    v4 = 0;
    if ( DefaultBrowserProgIdsAndAppId >= 0 )
    {
      v5 = 0LL;
      do
      {
        if ( *a2 || v4 >= (unsigned __int64)qword_1805EEA88 )
          break;
        lpString1 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v13 = -1LL;
        v14 = -1LL;
        DefaultBrowserProgIdsAndAppId = _GetAppIdFromProgId(
                                          (const unsigned __int16 *)(*(_QWORD *)((char *)pv + v5) + 520LL + 78LL * v4),
                                          (WCHAR *)&lpString1);
        if ( DefaultBrowserProgIdsAndAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        {
          v8 = -1LL;
          v9 = *(const WCHAR **)((char *)pv + v5);
          do
            ++v8;
          while ( v9[v8] );
          DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v9, v8, bIgnoreCase, a2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        ++v4;
        v5 += 8LL;
      }
      while ( DefaultBrowserProgIdsAndAppId >= 0 );
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
