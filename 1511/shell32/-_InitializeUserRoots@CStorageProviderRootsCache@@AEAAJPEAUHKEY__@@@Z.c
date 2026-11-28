/*
 * XREFs of ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1800B2FB8
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800B32AC (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHEnumStringValueW @ 0x1800D4A54 (SHEnumStringValueW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180127910 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::_InitializeUserRoots(CStorageProviderRootsCache *this, HKEY a2)
{
  int v2; // ebx
  unsigned int v3; // r15d
  HKEY v4; // rax
  CStorageProviderRootsCache *v5; // rdi
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  DWORD v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // rcx
  DWORD v11; // r12d
  const WCHAR *v12; // r14
  void *v13; // rcx
  char *v14; // rsi
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  unsigned __int64 v23; // rdi
  char v24; // si
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  PHKEY phkResulta; // [rsp+20h] [rbp-E0h]
  unsigned int v31; // [rsp+64h] [rbp-9Ch]
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  HKEY v34; // [rsp+80h] [rbp-80h]
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  DWORD cValues; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+94h] [rbp-6Ch] BYREF
  DWORD cbMaxValueLen; // [rsp+98h] [rbp-68h] BYREF
  const WCHAR *v39; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  WCHAR v42[184]; // [rsp+C0h] [rbp-40h] BYREF

  v34 = a2;
  v2 = 0;
  v31 = 0;
  v3 = 0;
  v4 = a2;
  v5 = this;
  do
  {
    if ( v3 >= 2 )
      break;
    v6 = RegOpenKeyExW(v4, (LPCWSTR)(&CStorageProviderRootsCache::s_rgUserRootsRegistryKey)[v3], 0, 0x20119u, &hKey);
    v2 = v6;
    if ( v6 > 0 )
      v2 = (unsigned __int16)v6 | 0x80070000;
    if ( v2 < 0 )
    {
      if ( (unsigned int)IsErrorNotFoundHResult(v2) )
        v2 = 0;
    }
    else
    {
      v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, &cbMaxValueLen, 0LL, 0LL);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
      if ( v2 >= 0 )
      {
        v8 = cbMaxValueLen >> 1;
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
        v40 = -1LL;
        v41 = -1LL;
        v2 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, v8, (__int64)phkResult, (char **)&v39);
        v11 = 0;
        if ( v2 >= 0 )
        {
          v12 = v39;
          do
          {
            if ( v11 >= cValues )
              break;
            v37 = 184;
            v2 = SHEnumStringValueW(hKey, v11, v42, &v37);
            if ( v2 >= 0 )
            {
              if ( v3 )
              {
                v23 = 0LL;
                do
                {
                  if ( v23 >= *((_QWORD *)this + 13) )
                    break;
                  if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                                       *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v23),
                                       v42,
                                       -1LL) == 2 )
                  {
                    v24 = 1;
                    v25 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v23) + 48LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
                    *(_QWORD *)(v25 + 8) = -1LL;
                    v28 = -1LL;
                    *(_QWORD *)(v25 + 16) = -1LL;
                    do
                      ++v28;
                    while ( v12[v28] );
                    v2 = _AllocStringWorker<CTCoAllocPolicy>(v27, v26, v12, v28, (__int64)phkResulta, (char **)v25);
                  }
                  else
                  {
                    v24 = 0;
                  }
                  ++v23;
                }
                while ( !v24 );
                v3 = v31;
              }
              else
              {
                v2 = CTLocalAllocPolicy::Alloc(v13, 0x40u, 0x48uLL, &hMem);
                if ( v2 >= 0 )
                {
                  v14 = (char *)hMem;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(hMem);
                  *((_QWORD *)v14 + 1) = -1LL;
                  v16 = -1LL;
                  *((_QWORD *)v14 + 2) = -1LL;
                  do
                    ++v16;
                  while ( v42[v16] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>(
                         (__int64)v42,
                         v15,
                         v42,
                         v16,
                         (__int64)phkResulta,
                         (char **)v14);
                  if ( v2 < 0 )
                    goto LABEL_36;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14 + 24);
                  *((_QWORD *)v14 + 4) = -1LL;
                  v19 = -1LL;
                  *((_QWORD *)v14 + 5) = -1LL;
                  do
                    ++v19;
                  while ( v12[v19] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v12, v19, (__int64)phkResulta, (char **)v14 + 3);
                  if ( v2 < 0 )
                    goto LABEL_36;
                  v20 = *((_QWORD *)v5 + 13);
                  v2 = 0;
                  if ( v20 != *((_QWORD *)v5 + 15)
                    || (v2 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                               (__int64)v5 + 96,
                               v20 + 1),
                        v2 >= 0) )
                  {
                    v21 = (_QWORD *)(*((_QWORD *)v5 + 12) + 8 * (*((_QWORD *)v5 + 13))++);
                    if ( v21 )
                      *v21 = v14;
                  }
                  if ( v2 < 0 )
LABEL_36:
                    LocalFree(v14);
                }
              }
            }
            if ( v12 )
              *v12 = 0;
            v5 = this;
            ++v11;
            v40 = 0LL;
          }
          while ( v2 >= 0 );
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
      }
      RegCloseKey(hKey);
    }
    v4 = v34;
    v31 = ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
