/*
 * XREFs of ??1?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ @ 0x18045010C
 * Callers:
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x180450038 (--1-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U.c)
 *     ??_E?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAAPEAXI@Z @ 0x180450950 (--_E-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1802E4BD8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

void __fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::~CStorageItemResult<Windows::Storage::IStorageFolder>(
        CStorageItemResult<Windows::Storage::IStorageFolder> *this)
{
  IStorageProviderPropertyHandler *ptr; // rcx
  Windows::Storage::IStorageFolder *v3; // rcx

  this->__vftable = (CStorageItemResult<Windows::Storage::IStorageFolder>_vtbl *)CStorageItemResult<Windows::Storage::IStorageFolder>::`vftable';
  SafeCloseHandle(&this->_hProcess);
  ptr = this->_storageProviderPropertyHandler.ptr_;
  if ( ptr )
  {
    this->_storageProviderPropertyHandler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CMarshaledInterface::~CMarshaledInterface(&this->_marshalCallback);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageFamilyName);
  CMarshaledInterface::~CMarshaledInterface(&this->_marshalShellItem);
  v3 = this->_spStorageItem.ptr_;
  if ( v3 )
  {
    this->_spStorageItem.ptr_ = 0LL;
    v3->Release(v3);
  }
}
