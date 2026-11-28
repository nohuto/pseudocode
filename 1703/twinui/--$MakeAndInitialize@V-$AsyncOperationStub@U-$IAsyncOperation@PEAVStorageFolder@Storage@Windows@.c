/*
 * XREFs of ??$MakeAndInitialize@V?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@4@PEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@$$QEAPEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@$$QEAPEAUIUnknown@@@Z @ 0x18044F460
 * Callers:
 *     ?AttachCallbackAndStart@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAV?$AsyncCallbackBase@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@23@@Z @ 0x180450AA0 (-AttachCallbackAndStart@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x18044F9F8 (--0-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Window.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder> *,IUnknown *>(
        Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> **ppvObject,
        IUnknown **arg1,
        CPenWorkspaceExperienceManager **arg2)
{
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> >::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder> > *v6; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v7; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rdi
  IUnknown *v9; // rbx
  unsigned int v10; // ebx

  *ppvObject = 0LL;
  v6 = (Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> >::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder> > *)operator new(0x40uLL, &std::nothrow);
  if ( v6 )
  {
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>>(v6);
    v8 = v7;
    v9 = *arg1;
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v7 + 6, *arg2);
    v8[7].ptr_ = v9;
    v10 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IUnknown> *, GUID *, Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> **))v8[2].ptr_->__vftable)(
            &v8[2],
            &GUID_6be9e7d7_e83a_5cbc_802c_1768960b52c3,
            ppvObject);
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IUnknown> *))v8[2].ptr_[2].__vftable)(&v8[2]);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
