/*
 * XREFs of ?put_Completed@?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@4@@Z @ 0x1804541D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Close@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ @ 0x180450F68 (-Close@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>>::put_Completed(
        Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> >::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder> > *this,
        Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *> *__formal)
{
  CStorageItemResult<Windows::Storage::IStorageFolder>::Close((CStorageItemResult<Windows::Storage::IStorageFolder> *)this->refCount_.refCount);
  this->refCount_.refCount = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->gap10);
  return 0LL;
}
