/*
 * XREFs of ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800412E0
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18003F990 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038900C (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x180389F88 (-GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsC.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18009DBBC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?PathComparePathsStripLongPathPrefix@@YAKPEBG0@Z @ 0x180110888 (-PathComparePathsStripLongPathPrefix@@YAKPEBG0@Z.c)
 *     ?SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z @ 0x1801108E0 (-SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x180196E34 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
        CStorageProviderRootsCache *this,
        wchar_t *a2,
        unsigned __int16 **a3,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a4)
{
  int v8; // ebp
  unsigned __int64 i; // r15
  wchar_t *v10; // rdi
  const WCHAR *v11; // rsi
  const WCHAR *v12; // rax
  CStorageProviderRootsCache *v13; // rcx
  char v14; // di
  unsigned int v15; // esi
  __int64 v16; // rdx
  _WORD *v17; // rax
  char v19; // al
  unsigned int v20; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v8 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 31); ++i )
  {
    v10 = *(wchar_t **)(*(_QWORD *)(*((_QWORD *)this + 30) + 8 * i) + 24LL);
    v11 = SkipExtendedLengthDosDevicePathPrefix(a2);
    v12 = SkipExtendedLengthDosDevicePathPrefix(v10);
    v20 = PathComparePaths(v12, v11);
    v14 = v20;
    v15 = v20 & 0xE;
    if ( (v20 & 0xE) == 0 )
    {
      v16 = *(_QWORD *)(*((_QWORD *)this + 30) + 8 * i);
      v17 = *(_WORD **)(v16 + 48);
      if ( !v17
        || *v17 == (_WORD)v15
        || !CStorageProviderRootsCache::_PathIsEqualOrSubFolder(v13, *(const unsigned __int16 **)(v16 + 48), a2, &v20) )
      {
        if ( a4 )
        {
          v19 = PathComparePathsStripLongPathPrefix(
                  a2,
                  *(wchar_t **)(*(_QWORD *)(*((_QWORD *)this + 30) + 8 * i) + 24LL));
          if ( (v19 & 0xE) != 0 && (v19 & 4) != 0 && (*((_DWORD *)this + 56) & 0x202) == 0x202 )
            *(_DWORD *)a4 |= 4u;
        }
        goto LABEL_22;
      }
      v14 = v20;
    }
    if ( a3 )
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             *(_QWORD *)(*((_QWORD *)this + 30) + 8 * i),
             a3);
    if ( a4 )
    {
      if ( !v15 )
        *(_DWORD *)a4 |= 1u;
      if ( (v14 & 2) != 0 )
      {
        *(_DWORD *)a4 |= 2u;
        if ( (*((_DWORD *)this + 56) & 0x200) == 0 )
          *(_DWORD *)a4 |= 4u;
      }
    }
    if ( v8 >= 0 )
      v8 = 0;
LABEL_22:
    if ( v8 != 1 )
      return (unsigned int)v8;
  }
  return (unsigned int)v8;
}
