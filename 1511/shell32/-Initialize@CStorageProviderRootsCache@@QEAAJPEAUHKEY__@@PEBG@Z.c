/*
 * XREFs of ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800B32AC
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800B36BC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1800B2FB8 (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::Initialize(
        CStorageProviderRootsCache *this,
        HKEY hKey,
        LPCWSTR lpSubKey)
{
  LSTATUS v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  HKEY v10; // rcx
  HKEY v11; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-A8h]
  HKEY hKeya; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v15[80]; // [rsp+40h] [rbp-88h] BYREF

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
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, lpSubKey, v9, (__int64)phkResult, (char **)this);
    if ( v6 < 0 )
      goto LABEL_12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 24);
    v10 = hKeya;
    *((_QWORD *)this + 4) = -1LL;
    *((_QWORD *)this + 5) = -1LL;
    v6 = SHRegAllocDataW(v10, 0LL, L"DisplayNameResource", 268435462LL, (char *)this + 24, 0LL);
    if ( v6 < 0 )
      goto LABEL_12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 48);
    v11 = hKeya;
    *((_QWORD *)this + 7) = -1LL;
    *((_QWORD *)this + 8) = -1LL;
    v6 = SHRegAllocDataW(v11, 0LL, L"IconResource", 268435462LL, (char *)this + 48, 0LL);
    if ( v6 < 0 )
      goto LABEL_12;
    SHRegGetDWORDW(hKeya, 0LL, L"Flags", (char *)this + 88);
    if ( (int)SHRegGetStringExW((_DWORD)hKeya, 0, (unsigned int)L"Handler", 2, (__int64)v15, 39) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v15, (char *)this + 72) )
      {
LABEL_11:
        v6 = CStorageProviderRootsCache::_InitializeUserRoots(this, hKeya);
LABEL_12:
        RegCloseKey(hKeya);
        return (unsigned int)v6;
      }
      v6 = -2147023266;
    }
    if ( v6 < 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  return (unsigned int)v6;
}
