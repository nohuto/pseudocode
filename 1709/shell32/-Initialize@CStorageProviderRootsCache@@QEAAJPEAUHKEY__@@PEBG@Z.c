/*
 * XREFs of ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180041BD4
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD270 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x180041800 (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x18004214C (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18007AAC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009D78C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 */

__int64 __fastcall CStorageProviderRootsCache::Initialize(
        CStorageProviderRootsCache *this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  char v5; // r12
  LSTATUS v6; // eax
  signed int HandlersFromStateRepoHelper; // edi
  void *v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  void *v11; // rcx
  HKEY v12; // rcx
  void *v13; // rcx
  HKEY v14; // rcx
  int ValueW; // eax
  LSTATUS v16; // eax
  bool v17; // sf
  LSTATUS v18; // eax
  bool v19; // sf
  unsigned __int64 v20; // rbx
  int v21; // eax
  LSTATUS v22; // eax
  bool v23; // sf
  LSTATUS v24; // eax
  bool v25; // sf
  LSTATUS v26; // eax
  bool v27; // sf
  char v28; // r15
  void *v29; // r12
  DWORD LastError; // ebx
  void *v32; // rcx
  LPVOID v33; // rbx
  unsigned int *pvData; // [rsp+28h] [rbp-D8h]
  unsigned int *pvDataa; // [rsp+28h] [rbp-D8h]
  unsigned int *pvDatab; // [rsp+28h] [rbp-D8h]
  LPVOID *p_pv; // [rsp+40h] [rbp-C0h]
  void *v38; // [rsp+48h] [rbp-B8h] BYREF
  char v39; // [rsp+50h] [rbp-B0h]
  HKEY hkey; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  _WORD v43[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v44[56]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v45[2088]; // [rsp+130h] [rbp+30h] BYREF

  pcbData = 0;
  v5 = 0;
  v6 = RegOpenKeyExW(a2, a3, 0, 0x20119u, &hkey);
  HandlersFromStateRepoHelper = v6;
  if ( v6 > 0 )
    HandlersFromStateRepoHelper = (unsigned __int16)v6 | 0x80070000;
  if ( HandlersFromStateRepoHelper >= 0 )
  {
    v8 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      CoTaskMemFree(v8);
      *(_QWORD *)this = 0LL;
    }
    *((_QWORD *)this + 1) = -1LL;
    v9 = -1LL;
    *((_QWORD *)this + 2) = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    v10 = v9 + 1;
    *(_QWORD *)this = 0LL;
    if ( v9 + 1 < v9 )
    {
      HandlersFromStateRepoHelper = -2147024362;
LABEL_63:
      RegCloseKey(hkey);
      return (unsigned int)HandlersFromStateRepoHelper;
    }
    *(_QWORD *)this = 0LL;
    if ( is_mul_ok(v10, 2uLL) )
    {
      HandlersFromStateRepoHelper = CTCoAllocPolicy::Alloc(
                                      v8,
                                      (v10 * (unsigned __int128)2uLL) >> 64,
                                      2 * v10,
                                      (void **)this);
      if ( HandlersFromStateRepoHelper >= 0 )
        StringCchCopyNExW(*(STRSAFE_LPWSTR *)this, v9 + 1, a3, v9, 0LL, 0LL, 0x300u);
    }
    else
    {
      HandlersFromStateRepoHelper = -2147024362;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_63;
    v11 = (void *)*((_QWORD *)this + 3);
    if ( v11 )
    {
      CoTaskMemFree(v11);
      *((_QWORD *)this + 3) = 0LL;
    }
    v12 = hkey;
    *((_QWORD *)this + 4) = -1LL;
    *((_QWORD *)this + 5) = -1LL;
    HandlersFromStateRepoHelper = SHRegAllocData(v12, 0LL, L"DisplayNameResource", 268435462, (void **)this + 3, pvData);
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_63;
    v13 = (void *)*((_QWORD *)this + 6);
    if ( v13 )
    {
      CoTaskMemFree(v13);
      *((_QWORD *)this + 6) = 0LL;
    }
    v14 = hkey;
    *((_QWORD *)this + 7) = -1LL;
    *((_QWORD *)this + 8) = -1LL;
    HandlersFromStateRepoHelper = SHRegAllocData(v14, 0LL, L"IconResource", 268435462, (void **)this + 6, pvDataa);
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_63;
    pcbData = 4;
    RegGetValueW(hkey, 0LL, L"Flags", 0x10u, 0LL, (char *)this + 224, &pcbData);
    pcbData = 78;
    ValueW = RegGetValueW(hkey, 0LL, L"Handler", 2u, 0LL, v43, &pcbData);
    if ( ValueW )
    {
      v43[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( ValueW >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v43, (char *)this + 144) )
      {
        HandlersFromStateRepoHelper = 0;
        goto LABEL_23;
      }
      HandlersFromStateRepoHelper = -2147023266;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_33;
LABEL_23:
    pcbData = 78;
    v16 = RegGetValueW(hkey, 0LL, L"BannerNotificationHandler", 2u, 0LL, v43, &pcbData);
    v17 = v16 < 0;
    if ( v16 )
    {
      v43[0] = 0;
      if ( v16 > 0 )
        v17 = 1;
    }
    if ( !v17 )
    {
      if ( (unsigned int)GUIDFromStringW(v43, (char *)this + 160) )
      {
        HandlersFromStateRepoHelper = 0;
LABEL_27:
        pcbData = 100;
        v18 = RegGetValueW(hkey, 0LL, L"ProtectionMode", 2u, 0LL, v44, &pcbData);
        v19 = v18 < 0;
        if ( v18 )
        {
          v44[0] = 0;
          if ( v18 > 0 )
            v19 = 1;
        }
        if ( !v19 )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( v44[v20] );
          HandlersFromStateRepoHelper = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                          (char *)this + 72,
                                          v20);
          if ( HandlersFromStateRepoHelper >= 0 )
          {
            StringCchCopyNW(*((unsigned __int16 **)this + 9), v20 + 1, v44, v20);
            *((_QWORD *)this + 10) = v20;
          }
        }
LABEL_33:
        pcbData = 78;
        v21 = RegGetValueW(hkey, 0LL, L"CustomStateHandler", 2u, 0LL, v43, &pcbData);
        if ( v21 )
        {
          v43[0] = 0;
          if ( v21 > 0 )
            v21 = (unsigned __int16)v21 | 0x80070000;
        }
        if ( v21 >= 0 )
          HandlersFromStateRepoHelper = (unsigned int)GUIDFromStringW(v43, (char *)this + 176) == 0 ? 0x8007065E : 0;
        pcbData = 78;
        v22 = RegGetValueW(hkey, 0LL, L"ThumbnailProvider", 2u, 0LL, v43, &pcbData);
        v23 = v22 < 0;
        if ( v22 )
        {
          v43[0] = 0;
          if ( v22 > 0 )
            v23 = 1;
        }
        if ( !v23 )
          HandlersFromStateRepoHelper = (unsigned int)GUIDFromStringW(v43, (char *)this + 192) == 0 ? 0x8007065E : 0;
        pcbData = 78;
        v24 = RegGetValueW(hkey, 0LL, L"ExtendedPropertiesHandler", 2u, 0LL, v43, &pcbData);
        v25 = v24 < 0;
        if ( v24 )
        {
          v43[0] = 0;
          if ( v24 > 0 )
            v25 = 1;
        }
        if ( !v25 )
        {
          if ( (unsigned int)GUIDFromStringW(v43, (char *)this + 208) )
          {
            HandlersFromStateRepoHelper = 0;
            goto LABEL_44;
          }
          HandlersFromStateRepoHelper = -2147023266;
        }
        if ( HandlersFromStateRepoHelper < 0 )
        {
LABEL_49:
          pv = 0LL;
          if ( HandlersFromStateRepoHelper < 0
            || (p_pv = &pv,
                v38 = 0LL,
                v39 = 1,
                v5 = 1,
                v28 = 1,
                SHRegAllocData(hkey, 0LL, L"AUMID", 2, &v38, pvDatab) < 0) )
          {
            v28 = 0;
          }
          if ( (v5 & 1) != 0 && v39 )
          {
            v29 = *p_pv;
            if ( *p_pv )
            {
              LastError = GetLastError();
              CoTaskMemFree(v29);
              SetLastError(LastError);
            }
            *p_pv = v38;
          }
          if ( v28 )
          {
            v32 = (void *)*((_QWORD *)this + 15);
            v33 = pv;
            pv = 0LL;
            if ( v32 )
              CoTaskMemFree(v32);
            *((_QWORD *)this + 15) = v33;
            *((_QWORD *)this + 17) = -1LL;
            *((_QWORD *)this + 16) = -1LL;
          }
          if ( HandlersFromStateRepoHelper >= 0 )
          {
            HandlersFromStateRepoHelper = CStorageProviderRootsCache::GetHandlersFromStateRepoHelper(this);
            if ( HandlersFromStateRepoHelper >= 0 )
              HandlersFromStateRepoHelper = CStorageProviderRootsCache::_InitializeUserRoots(this, hkey);
          }
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_63;
        }
LABEL_44:
        pcbData = 4168;
        v26 = RegGetValueW(hkey, 0LL, L"RecycleBinUrl", 2u, 0LL, v45, &pcbData);
        v27 = v26 < 0;
        if ( v26 )
        {
          v45[0] = 0;
          if ( v26 > 0 )
            v27 = 1;
        }
        if ( !v27 )
          HandlersFromStateRepoHelper = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                          (char *)this + 96,
                                          v45,
                                          -1LL);
        goto LABEL_49;
      }
      HandlersFromStateRepoHelper = -2147023266;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_33;
    goto LABEL_27;
  }
  return (unsigned int)HandlersFromStateRepoHelper;
}
