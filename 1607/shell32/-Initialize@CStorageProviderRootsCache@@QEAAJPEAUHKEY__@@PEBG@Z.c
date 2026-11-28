/*
 * XREFs of ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A2628
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800A2968 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1800A233C (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::Initialize(
        CStorageProviderRootsCache *this,
        HKEY hKey,
        LPCWSTR lpSubKey)
{
  LSTATUS v5; // eax
  signed int v6; // ebx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r9
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY hKeya; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int16 v14[40]; // [rsp+40h] [rbp-29h] BYREF

  v5 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20119u, &hKeya);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
    *((_QWORD *)this + 1) = -1LL;
    v9 = -1LL;
    *((_QWORD *)this + 2) = -1LL;
    do
      ++v9;
    while ( lpSubKey[v9] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (_DWORD)lpSubKey, v9);
    if ( v6 < 0 )
      goto LABEL_14;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 24);
    v10 = hKeya;
    *((_QWORD *)this + 4) = -1LL;
    *((_QWORD *)this + 5) = -1LL;
    v6 = SHRegAllocData(v10, 0LL, L"DisplayNameResource", 0x10000006u, (void **)this + 3, 0LL);
    if ( v6 < 0 )
      goto LABEL_14;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 48);
    v11 = hKeya;
    *((_QWORD *)this + 7) = -1LL;
    *((_QWORD *)this + 8) = -1LL;
    v6 = SHRegAllocData(v11, 0LL, L"IconResource", 0x10000006u, (void **)this + 6, 0LL);
    if ( v6 < 0 )
      goto LABEL_14;
    SHRegGetDWORD(hKeya, 0LL, L"Flags", (unsigned int *)this + 26);
    if ( SHRegGetStringEx(hKeya, 0LL, L"Handler", 2u, v14, 0x27u) >= 0 )
      v6 = (unsigned int)GUIDFromStringW(v14, (char *)this + 72) == 0 ? 0x8007065E : 0;
    if ( SHRegGetStringEx(hKeya, 0LL, L"BannerNotificationHandler", 2u, v14, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v14, (char *)this + 88) )
        goto LABEL_13;
      v6 = -2147023266;
    }
    if ( v6 < 0 )
    {
LABEL_14:
      RegCloseKey(hKeya);
      return (unsigned int)v6;
    }
LABEL_13:
    v6 = CStorageProviderRootsCache::_InitializeUserRoots(this, hKeya);
    goto LABEL_14;
  }
  return (unsigned int)v6;
}
