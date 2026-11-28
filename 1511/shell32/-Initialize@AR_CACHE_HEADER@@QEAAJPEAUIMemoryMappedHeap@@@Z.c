/*
 * XREFs of ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x1800A9AA0
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18010DCE4 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z @ 0x1800A9B94 (-_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z.c)
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x1800CECD8 (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180110D20 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall AR_CACHE_HEADER::Initialize(AR_CACHE_HEADER *this, struct IMemoryMappedHeap *a2)
{
  unsigned __int64 v4; // rdi
  AR_CACHE_HEADER *v5; // rcx
  int LanguageList; // ebx
  unsigned __int16 **v8; // [rsp+20h] [rbp-48h]
  unsigned __int16 *v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]

  *((_DWORD *)this + 5) = GetUserDefaultUILanguage();
  *((_BYTE *)this + 28) = (unsigned __int16)GetUserDefaultLCID() == 1041;
  v9 = 0LL;
  *((_DWORD *)this + 8) = GetUserGeoID(0x10u);
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  v4 = -1LL;
  v10 = -1LL;
  v11 = -1LL;
  LanguageList = AR_CACHE_HEADER::_GetLanguageList(v5, &v9);
  if ( LanguageList >= 0 )
  {
    do
      ++v4;
    while ( v9[v4] );
    LanguageList = OWSTR::_AllocStringWorker(a2, v9, v4, (AR_CACHE_HEADER *)((char *)this + 24), v8);
    if ( LanguageList >= 0 )
      LanguageList = CACHE_BASE_INFO::AllocationDone(this, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  return (unsigned int)LanguageList;
}
