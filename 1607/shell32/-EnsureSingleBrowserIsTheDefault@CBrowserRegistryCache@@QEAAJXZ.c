/*
 * XREFs of ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18003F5F8
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800A8770 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18003F754 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18003F9F0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(CBrowserRegistryCache *this)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  __int64 v3; // r14
  __int64 v4; // rdi
  int v5; // edx
  int v6; // ecx
  bool v7; // al
  int v8; // r15d
  unsigned __int16 *v9; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v12[2][39]; // [rsp+68h] [rbp-A0h] BYREF

  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
    if ( qword_1806BD4F8 == 1 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v3 = *(_QWORD *)qword_1806BD4F0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
      v4 = -1LL;
      v10 = -1LL;
      v11 = -1LL;
      DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v12, &v9);
      v7 = 1;
      if ( DefaultBrowserProgIdsAndAppId < 0 )
      {
        v8 = 0;
        do
        {
          v6 = v8;
          if ( (unsigned __int64)v8 >= 2 )
            break;
          v7 = CompareStringOrdinal(v12[v8], -1, (LPCWCH)(78LL * v8 + v3 + 520), -1, 1) == 2;
          ++v8;
        }
        while ( v7 );
      }
      if ( DefaultBrowserProgIdsAndAppId == -2147024894 )
        DefaultBrowserProgIdsAndAppId = 0;
      if ( DefaultBrowserProgIdsAndAppId >= 0 && !v7 )
      {
        do
          ++v4;
        while ( *(_WORD *)(v3 + 2 * v4) );
        DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v3, v4);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
