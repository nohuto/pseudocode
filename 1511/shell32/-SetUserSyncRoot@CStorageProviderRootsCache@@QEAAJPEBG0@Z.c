/*
 * XREFs of ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803F7924
 * Callers:
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F7C88 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803F7FE4 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r9
  int v11; // ebx
  char v12; // r15
  CStorageProviderRootsCache *v13; // rcx
  bool v14; // sf
  CStorageProviderRootsCache *v15; // rcx
  __int64 v16; // rax
  char *v17; // r12
  _QWORD *v18; // r15
  void *v19; // rcx
  HLOCAL v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  const WCHAR *v26; // r8
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  PHKEY phkResulta; // [rsp+20h] [rbp-E0h]
  PHKEY phkResultb; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  char *v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  WCHAR SubKey[264]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  v9 = -1LL;
  v36 = -1LL;
  v10 = -1LL;
  v37 = -1LL;
  do
    ++v10;
  while ( a3[v10] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, a3, v10, (__int64)phkResult, &v35);
  if ( v11 < 0 )
    goto LABEL_35;
  v12 = 0;
  if ( *((_QWORD *)this + 13) )
  {
    v12 = 0;
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
              *(const WCHAR ***)(*((_QWORD *)this + 12) + 8 * v3),
              a2,
              -1) != 2 )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 13) )
        goto LABEL_10;
    }
    v12 = 1;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v3) + 24LL),
           a3,
           -1) == 2 )
      goto LABEL_33;
  }
LABEL_10:
  v11 = StringCchPrintfW(
          SubKey,
          260LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
          *(_QWORD *)this);
  if ( v11 >= 0 )
  {
    v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2011Fu, &hkey);
    v14 = v11 < 0;
    if ( v11 > 0 )
    {
      v11 = (unsigned __int16)v11 | 0x80070000;
      v14 = v11 < 0;
    }
    if ( !v14 )
    {
      SHDeleteValueW(hkey, L"PendingRedirectionSyncRoots", a2);
      v11 = SHRegSetStringW(hkey, L"UserSyncRoots", a2, a3);
      if ( v11 >= 0 )
      {
        SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
        if ( v12 )
        {
          CStorageProviderRootsCache::_UpdateStorageProviderIdInExtrinsicPropertyStore(
            v15,
            *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v3) + 24LL),
            0LL);
          v16 = *((_QWORD *)this + 12);
          v17 = v35;
          v35 = 0LL;
          v37 = 0LL;
          v18 = *(_QWORD **)(v16 + 8 * v3);
          v36 = 0LL;
          v19 = (void *)v18[3];
          if ( v19 )
            CoTaskMemFree(v19);
          v18[3] = v17;
          v18[5] = -1LL;
          v18[4] = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v3) + 48LL);
        }
        else
        {
          v11 = CTLocalAllocPolicy::Alloc(v15, 64, 0x48uLL, &hMem);
          if ( v11 >= 0 )
          {
            v20 = hMem;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)hMem);
            v23 = -1LL;
            *((_QWORD *)v20 + 1) = -1LL;
            *((_QWORD *)v20 + 2) = -1LL;
            do
              ++v23;
            while ( a2[v23] );
            v11 = _AllocStringWorker<CTCoAllocPolicy>(v22, v21, a2, v23, (__int64)phkResulta, (char **)v20);
            if ( v11 < 0 )
              goto LABEL_31;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20 + 24);
            v26 = (const WCHAR *)v35;
            *((_QWORD *)v20 + 4) = -1LL;
            *((_QWORD *)v20 + 5) = -1LL;
            do
              ++v9;
            while ( v26[v9] );
            v11 = _AllocStringWorker<CTCoAllocPolicy>(v25, v24, v26, v9, (__int64)phkResultb, (char **)v20 + 3);
            if ( v11 < 0 )
              goto LABEL_31;
            v27 = *((_QWORD *)this + 13);
            v11 = 0;
            if ( v27 != *((_QWORD *)this + 15)
              || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                          (__int64)this + 96,
                          v27 + 1),
                  v11 >= 0) )
            {
              v28 = (_QWORD *)(*((_QWORD *)this + 12) + 8 * (*((_QWORD *)this + 13))++);
              if ( v28 )
                *v28 = v20;
            }
            if ( v11 < 0 )
LABEL_31:
              LocalFree(v20);
          }
        }
      }
      RegCloseKey(hkey);
LABEL_33:
      if ( v11 >= 0 )
        CStorageProviderRootsCache::_UpdateStorageProviderIdInExtrinsicPropertyStore(
          v13,
          a3,
          *(const unsigned __int16 **)this);
    }
  }
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)v11;
}
