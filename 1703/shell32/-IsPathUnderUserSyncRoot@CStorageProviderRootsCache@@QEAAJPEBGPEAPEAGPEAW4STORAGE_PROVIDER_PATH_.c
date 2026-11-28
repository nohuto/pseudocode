/*
 * XREFs of ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18001ADB4
 * Callers:
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18001AA04 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18006B774 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a4)
{
  int v8; // edi
  unsigned __int64 v9; // rsi
  char v10; // r15
  int v11; // r12d
  __int64 v13; // rcx
  _WORD *v14; // rax

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v8 = 1;
  v9 = 0LL;
  do
  {
    if ( v9 >= *((_QWORD *)this + 22) )
      break;
    v10 = PathComparePaths(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 21) + 8 * v9) + 24LL), a2);
    v11 = v10 & 0xE;
    if ( (v10 & 0xE) == 0 )
    {
      v13 = *(_QWORD *)(*((_QWORD *)this + 21) + 8 * v9);
      v14 = *(_WORD **)(v13 + 48);
      if ( !v14 )
        continue;
      if ( !*v14 )
        continue;
      v10 = PathComparePaths(*(LPCWCH *)(v13 + 48), a2);
      if ( (v10 & 0xE) == 0 )
        continue;
    }
    if ( a3 )
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             *(_QWORD *)(*((_QWORD *)this + 21) + 8 * v9),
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
    ++v9;
  }
  while ( v8 == 1 );
  return (unsigned int)v8;
}
