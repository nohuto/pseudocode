/*
 * XREFs of ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x180107294
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x180078930 (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180106FAC (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     ?_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z @ 0x180107140 (-_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall AR_CACHE_HEADER::Initialize(AR_CACHE_HEADER *this, struct IMemoryMappedHeap *a2)
{
  unsigned __int64 v4; // rdi
  AR_CACHE_HEADER *v5; // rcx
  int LanguageList; // ebx
  unsigned __int16 *v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]

  *((_DWORD *)this + 5) = GetUserDefaultUILanguage();
  *((_BYTE *)this + 28) = (unsigned __int16)GetUserDefaultLCID() == 1041;
  v8 = 0LL;
  *((_DWORD *)this + 8) = GetUserGeoID(0x10u);
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v4 = -1LL;
  v9 = -1LL;
  v10 = -1LL;
  LanguageList = AR_CACHE_HEADER::_GetLanguageList(v5, &v8);
  if ( LanguageList >= 0 )
  {
    do
      ++v4;
    while ( v8[v4] );
    LanguageList = OWSTR::_AllocStringWorker(a2, (char *)v8, v4, (AR_CACHE_HEADER *)((char *)this + 24));
    if ( LanguageList >= 0 )
      LanguageList = CACHE_BASE_INFO::AllocationDone(this, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)LanguageList;
}
