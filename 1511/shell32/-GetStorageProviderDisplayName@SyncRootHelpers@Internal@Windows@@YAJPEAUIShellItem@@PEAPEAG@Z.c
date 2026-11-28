/*
 * XREFs of ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803F5660
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800B8330 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803DBC00 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CE928 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803F5A30 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
        struct IShellItem *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v5; // r9
  int StorageProviderInfoFromItem; // ebx
  struct IShellItem v8; // [rsp+20h] [rbp-18h] BYREF

  a2->lpVtbl = 0LL;
  v8.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v8);
  StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(
                                  this,
                                  &v8,
                                  0LL,
                                  v5,
                                  (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)v8.lpVtbl);
  if ( StorageProviderInfoFromItem >= 0 )
    StorageProviderInfoFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellItem *))v8.lpVtbl->QueryInterface
                                   + 7))(
                                    v8.lpVtbl,
                                    a2);
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v8);
  return (unsigned int)StorageProviderInfoFromItem;
}
