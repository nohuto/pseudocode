/*
 * XREFs of _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x180379068
 * Callers:
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x180377E10 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x180378754 (-ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z.c)
 *     ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x180378D10 (-ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6168 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C2084 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802CEECC (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall anonymous_namespace_::_GetSyncEngineHandlerFromItem(struct IShellItem *a1, _QWORD *a2)
{
  int FileSystemOrPlaceholderPath; // ebx
  void *v6; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a1, &v7);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&v6);
    FileSystemOrPlaceholderPath = CSyncRootManager_CreateInstance(&GUID_97c1506b_fad0_4873_8c43_8631f1f71aef, &v6);
    if ( FileSystemOrPlaceholderPath >= 0 )
      FileSystemOrPlaceholderPath = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, GUID *, _QWORD *))(*(_QWORD *)v6 + 48LL))(
                                      v6,
                                      v7,
                                      &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                                      a2);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
