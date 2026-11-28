/*
 * XREFs of ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800B2EC8
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800B2200 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F587C (-GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800E21CC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a4)
{
  int v8; // edi
  unsigned __int64 i; // rsi
  char v10; // r12
  char v11; // r15
  __int64 v12; // rcx
  _WORD *v13; // rax
  char v15; // al

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v8 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 13); ++i )
  {
    v10 = PathComparePaths(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * i) + 24LL), a2);
    if ( (v10 & 0xE) != 0 )
    {
      v11 = 1;
LABEL_14:
      if ( a3 )
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
               *(_QWORD *)(*((_QWORD *)this + 12) + 8 * i),
               a3);
      if ( a4 )
      {
        if ( !v11 )
          *(_DWORD *)a4 |= 1u;
        if ( (v10 & 2) != 0 )
          *(_DWORD *)a4 |= 2u;
      }
      if ( v8 >= 0 )
        v8 = 0;
      goto LABEL_9;
    }
    v11 = 0;
    v12 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * i);
    v13 = *(_WORD **)(v12 + 48);
    if ( v13 )
    {
      if ( *v13 )
      {
        v15 = PathComparePaths(*(LPCWCH *)(v12 + 48), a2);
        v10 = v15;
        if ( (v15 & 0xE) != 0 )
          goto LABEL_14;
      }
    }
LABEL_9:
    if ( v8 != 1 )
      return (unsigned int)v8;
  }
  return (unsigned int)v8;
}
