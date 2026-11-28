/*
 * XREFs of ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180096030
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180094164 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x180095D3C (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B3DC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
  unsigned int *pvData; // [rsp+28h] [rbp-D8h]
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v17[56]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20119u, &hkey);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
    *((_QWORD *)this + 1) = -1LL;
    v9 = -1LL;
    *((_QWORD *)this + 2) = -1LL;
    do
      ++v9;
    while ( lpSubKey[v9] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (_DWORD)lpSubKey, v9);
    if ( v6 < 0 )
      goto LABEL_22;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
    v10 = hkey;
    *((_QWORD *)this + 4) = -1LL;
    *((_QWORD *)this + 5) = -1LL;
    v6 = SHRegAllocData(v10, 0LL, L"DisplayNameResource", 268435462, (void **)this + 3, (unsigned int *)this);
    if ( v6 < 0 )
      goto LABEL_22;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
    v11 = hkey;
    *((_QWORD *)this + 7) = -1LL;
    *((_QWORD *)this + 8) = -1LL;
    v6 = SHRegAllocData(v11, 0LL, L"IconResource", 268435462, (void **)this + 6, pvData);
    if ( v6 < 0 )
      goto LABEL_22;
    pcbData = 4;
    RegGetValueW(hkey, 0LL, L"Flags", 0x10u, 0LL, (char *)this + 160, &pcbData);
    if ( (int)SHRegGetStringEx(hkey, 0LL, L"Handler", 2, v16, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v16, (char *)this + 96) )
      {
        v6 = 0;
        goto LABEL_12;
      }
      v6 = -2147023266;
    }
    if ( v6 < 0 )
      goto LABEL_17;
LABEL_12:
    if ( (int)SHRegGetStringEx(hkey, 0LL, L"BannerNotificationHandler", 2, v16, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v16, (char *)this + 112) )
      {
        v6 = 0;
LABEL_15:
        if ( (int)SHRegGetStringEx(hkey, 0LL, L"ProtectionMode", 2, v17, 0x32u) >= 0 )
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)this + 72,
                 (__int64)v17,
                 0xFFFFFFFFFFFFFFFFuLL);
LABEL_17:
        if ( (int)SHRegGetStringEx(hkey, 0LL, L"CustomStateHandler", 2, v16, 0x27u) >= 0 )
          v6 = (unsigned int)GUIDFromStringW(v16, (char *)this + 128) == 0 ? 0x8007065E : 0;
        if ( (int)SHRegGetStringEx(hkey, 0LL, L"ThumbnailProvider", 2, v16, 0x27u) >= 0 )
        {
          if ( (unsigned int)GUIDFromStringW(v16, (char *)this + 144) )
            goto LABEL_21;
          v6 = -2147023266;
        }
        if ( v6 < 0 )
        {
LABEL_22:
          RegCloseKey(hkey);
          return (unsigned int)v6;
        }
LABEL_21:
        v6 = CStorageProviderRootsCache::_InitializeUserRoots(this, hkey);
        goto LABEL_22;
      }
      v6 = -2147023266;
    }
    if ( v6 < 0 )
      goto LABEL_17;
    goto LABEL_15;
  }
  return (unsigned int)v6;
}
