/*
 * XREFs of ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180388588
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180039AB4 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800965DC (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6168 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C2084 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800D4200 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803883FC (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::GetSyncRootShellItem(
        struct IShellItem *this,
        struct IShellItem *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned __int16 **v6; // r9
  int StorageProviderInfoFromItem; // ebx
  struct IShellItemVtbl *lpVtbl; // rbx
  void *v9; // rbx
  void *v11; // [rsp+30h] [rbp-19h] BYREF
  struct IShellItem v12; // [rsp+38h] [rbp-11h] BYREF
  PCWSTR pszPath; // [rsp+40h] [rbp-9h] BYREF
  __int64 v14; // [rsp+48h] [rbp-1h]
  __int64 v15; // [rsp+50h] [rbp+7h]
  __int64 v16; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+60h] [rbp+17h]
  __int64 v18; // [rsp+68h] [rbp+1Fh]
  struct IStorageProviderInfo *v19; // [rsp+70h] [rbp+27h] BYREF
  __int64 v20; // [rsp+78h] [rbp+2Fh]
  __int64 v21; // [rsp+80h] [rbp+37h]

  *(_QWORD *)&a3->Data1 = 0LL;
  v12.lpVtbl = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v12);
  StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(this, &v12, &v19, v6);
  if ( StorageProviderInfoFromItem >= 0 )
  {
    lpVtbl = v12.lpVtbl;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    StorageProviderInfoFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, __int64 *))lpVtbl->QueryInterface
                                   + 3))(
                                    lpVtbl,
                                    &v16);
    if ( StorageProviderInfoFromItem >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&v11);
      StorageProviderInfoFromItem = CSyncRootManager_CreateInstance(&GUID_97c1506b_fad0_4873_8c43_8631f1f71aef, &v11);
      if ( StorageProviderInfoFromItem >= 0 )
      {
        v9 = v11;
        pszPath = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v14 = -1LL;
        v15 = -1LL;
        StorageProviderInfoFromItem = (*(__int64 (__fastcall **)(void *, __int64, struct IStorageProviderInfo *, PCWSTR *))(*(_QWORD *)v9 + 104LL))(
                                        v9,
                                        v16,
                                        v19,
                                        &pszPath);
        if ( StorageProviderInfoFromItem >= 0 )
          StorageProviderInfoFromItem = SHSimpleItemFromAttributes(
                                          pszPath,
                                          0x10u,
                                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                          (void **)a3);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v12);
  return (unsigned int)StorageProviderInfoFromItem;
}
