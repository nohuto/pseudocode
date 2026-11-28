/*
 * XREFs of ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1803F5D84
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803F5EB0 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800E21CC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int16 **a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rax
  _WORD *v11; // rcx
  _QWORD *v12; // rcx

  *a4 = 0LL;
  v8 = -2147023728;
  v9 = 0LL;
  if ( *((_QWORD *)this + 13) )
  {
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
              *(const WCHAR ***)(*((_QWORD *)this + 12) + 8 * v9),
              a2,
              -1) != 2 )
    {
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 13) )
        return v8;
    }
    if ( !a3 )
    {
      v12 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v9) + 24LL);
      return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                             v12,
                             a4);
    }
    v10 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v9);
    v11 = *(_WORD **)(v10 + 48);
    if ( v11 && *v11 )
    {
      v12 = (_QWORD *)(v10 + 48);
      return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                             v12,
                             a4);
    }
  }
  return v8;
}
