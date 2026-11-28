/*
 * XREFs of ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803877A0
 * Callers:
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x18038B02C (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006B704 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CStorageProviderRootsCache::DoesOverlapWithSyncRoots(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  char v7; // di
  unsigned __int64 i; // rsi
  __int64 v9; // rcx
  _WORD *v10; // rax

  v3 = 0;
  v7 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 22); ++i )
  {
    if ( !a2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*((_QWORD *)this + 21) + 8 * i),
           a2,
           -1) != 2 )
    {
      if ( (PathComparePaths(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 21) + 8 * i) + 24LL), a3) & 0xA) != 0
        || (PathComparePaths(a3, *(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 21) + 8 * i) + 24LL)) & 0xA) != 0
        || (v7 = 0, v9 = *(_QWORD *)(*((_QWORD *)this + 21) + 8 * i), (v10 = *(_WORD **)(v9 + 48)) != 0LL)
        && *v10
        && ((PathComparePaths(*(LPCWCH *)(v9 + 48), a3) & 0xA) != 0
         || (PathComparePaths(a3, *(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 21) + 8 * i) + 48LL)) & 0xA) != 0) )
      {
        v7 = 1;
      }
    }
  }
  LOBYTE(v3) = v7 == 0;
  return v3;
}
