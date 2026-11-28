/*
 * XREFs of ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180388664
 * Callers:
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x18038D108 (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18009DAF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x180196E34 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::DoesOverlapWithSyncRoots(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        wchar_t *a3)
{
  unsigned int v3; // ebx
  char v7; // di
  unsigned __int64 i; // rsi
  wchar_t **v9; // rcx
  wchar_t **v10; // rcx
  CStorageProviderRootsCache *v11; // rcx
  __int64 v12; // rdx
  _WORD *v13; // rax
  wchar_t **v14; // rcx
  unsigned int v16; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v7 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 31); ++i )
  {
    if ( !a2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*((_QWORD *)this + 30) + 8 * i),
           a2,
           -1) != 2 )
    {
      v9 = *(wchar_t ***)(*((_QWORD *)this + 30) + 8 * i);
      if ( CStorageProviderRootsCache::_PathIsEqualOrSubFolder((CStorageProviderRootsCache *)v9, v9[3], a3, &v16)
        || (v10 = *(wchar_t ***)(*((_QWORD *)this + 30) + 8 * i),
            CStorageProviderRootsCache::_PathIsEqualOrSubFolder((CStorageProviderRootsCache *)v10, a3, v10[3], &v16))
        || (v7 = 0, v12 = *(_QWORD *)(*((_QWORD *)this + 30) + 8 * i), (v13 = *(_WORD **)(v12 + 48)) != 0LL)
        && *v13
        && (CStorageProviderRootsCache::_PathIsEqualOrSubFolder(v11, *(wchar_t **)(v12 + 48), a3, &v16)
         || (v14 = *(wchar_t ***)(*((_QWORD *)this + 30) + 8 * i),
             CStorageProviderRootsCache::_PathIsEqualOrSubFolder((CStorageProviderRootsCache *)v14, a3, v14[6], &v16))) )
      {
        v7 = 1;
      }
    }
  }
  LOBYTE(v3) = v7 == 0;
  return v3;
}
