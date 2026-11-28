/*
 * XREFs of ?Close@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ @ 0x180450F68
 * Callers:
 *     ??_G?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAAPEAXI@Z @ 0x180450810 (--_G-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windo.c)
 *     ?Get@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180451470 (-Get@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@.c)
 *     ?put_Completed@?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@4@@Z @ 0x1804541D0 (-put_Completed@-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Found.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::Close(
        CStorageItemResult<Windows::Storage::IStorageFolder> *this)
{
  Windows::Storage::IStorageFolder *ptr; // rcx

  ptr = this->_spStorageItem.ptr_;
  if ( ptr )
  {
    this->_spStorageItem.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageFamilyName);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_marshalShellItem);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_marshalCallback);
  SafeCloseHandle(&this->_hProcess);
}
