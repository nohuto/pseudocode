/*
 * XREFs of ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x18004123C
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1800BD074 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18009DAF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18009DBBC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int16 **a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rcx

  *a4 = 0LL;
  v8 = -2147023728;
  v9 = 0LL;
  if ( *((_QWORD *)this + 31) )
  {
    while ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                            *(_QWORD *)(*((_QWORD *)this + 30) + 8 * v9),
                            a2,
                            -1LL) != 2 )
    {
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 31) )
        return v8;
    }
    v10 = *(_QWORD *)(*((_QWORD *)this + 30) + 8 * v9);
    if ( !a3 )
    {
      v11 = (_QWORD *)(v10 + 24);
      return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                             v11,
                             a4);
    }
    v11 = (_QWORD *)(v10 + 48);
    if ( *v11 && *(_WORD *)*v11 )
      return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                             v11,
                             a4);
  }
  return v8;
}
