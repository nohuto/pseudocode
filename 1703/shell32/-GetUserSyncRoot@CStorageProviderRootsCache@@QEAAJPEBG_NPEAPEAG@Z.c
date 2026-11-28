/*
 * XREFs of ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x180095A4C
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x180094410 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006B704 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18006B774 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int16 **a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 *v10; // rcx
  __int64 v12; // rax
  _WORD *v13; // rcx

  *a4 = 0LL;
  v8 = -2147023728;
  v9 = 0LL;
  if ( *((_QWORD *)this + 22) )
  {
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
              *(const WCHAR ***)(*((_QWORD *)this + 21) + 8 * v9),
              a2,
              -1) != 2 )
    {
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 22) )
        return v8;
    }
    if ( !a3 )
    {
      v10 = (__int64 *)(*(_QWORD *)(*((_QWORD *)this + 21) + 8 * v9) + 24LL);
      return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                             v10,
                             a4);
    }
    v12 = *(_QWORD *)(*((_QWORD *)this + 21) + 8 * v9);
    v13 = *(_WORD **)(v12 + 48);
    if ( v13 && *v13 )
    {
      v10 = (__int64 *)(v12 + 48);
      return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                             v10,
                             a4);
    }
  }
  return v8;
}
