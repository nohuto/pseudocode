/*
 * XREFs of ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803F515C
 * Callers:
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x1803F7F2C (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x1800B1440 (PathIsEqualOrSubFolder.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CStorageProviderRootsCache::DoesOverlapWithSyncRoots(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  char v7; // di
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  _WORD *v10; // rax

  v3 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 13) )
    return 1;
  do
  {
    if ( !a2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*((_QWORD *)this + 12) + 8 * v8),
           a2,
           -1) != 2 )
    {
      if ( PathIsEqualOrSubFolder(*(const WCHAR **)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v8) + 24LL), a3)
        || PathIsEqualOrSubFolder(a3, *(const WCHAR **)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v8) + 24LL))
        || (v7 = 0, v9 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v8), (v10 = *(_WORD **)(v9 + 48)) != 0LL)
        && *v10
        && (PathIsEqualOrSubFolder(*(const WCHAR **)(v9 + 48), a3)
         || PathIsEqualOrSubFolder(a3, *(const WCHAR **)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v8) + 48LL))) )
      {
        v7 = 1;
      }
    }
    ++v8;
  }
  while ( v8 < *((_QWORD *)this + 13) );
  if ( !v7 )
    return 1;
  return v3;
}
