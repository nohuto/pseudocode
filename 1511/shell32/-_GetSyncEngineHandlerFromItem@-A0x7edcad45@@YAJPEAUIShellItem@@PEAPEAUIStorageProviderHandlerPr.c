/*
 * XREFs of ?_GetSyncEngineHandlerFromItem@?A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x1803E3358
 * Callers:
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x1803E2AC0 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x1803E309C (-ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z.c)
 *     ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x1803E31A4 (-ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x1803E3280 (-UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180023F78 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F4D3C (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall `anonymous namespace'::_GetSyncEngineHandlerFromItem(
        struct IShellItem *this,
        struct IShellItem *a2,
        struct IStorageProviderHandlerPriv **a3)
{
  int FileSystemOrPlaceholderPath; // ebx
  void *v7; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+38h] [rbp-18h]

  a2->lpVtbl = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(this, &v8);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
    FileSystemOrPlaceholderPath = CSyncRootManager_CreateInstance(&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f, &v7);
    if ( FileSystemOrPlaceholderPath >= 0 )
      FileSystemOrPlaceholderPath = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, GUID *, struct IShellItem *))(*(_QWORD *)v7 + 48LL))(
                                      v7,
                                      v8,
                                      &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                                      a2);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
