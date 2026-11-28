/*
 * XREFs of ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18041C0B0
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800A8770 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18003F754 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18003F9F0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18004031C (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
        if ( *a2 || v4 >= (unsigned __int64)qword_1806BD4F8 )
          break;
        lpString1 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v13 = -1LL;
        v14 = -1LL;
        DefaultBrowserProgIdsAndAppId = _GetAppIdFromProgId(
                                          (const unsigned __int16 *)(*(_QWORD *)((char *)qword_1806BD4F0 + v5)
                                                                   + 520LL
                                                                   + 78LL * v4),
                                          (unsigned __int16 **)&lpString1);
        if ( DefaultBrowserProgIdsAndAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        {
          v8 = -1LL;
          v9 = *(const WCHAR **)((char *)qword_1806BD4F0 + v5);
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
