/*
 * XREFs of ??$MakeAndInitialize@V?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@4@PEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@$$QEAPEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@$$QEAPEAUIUnknown@@@Z @ 0x18051FC0C
 * Callers:
 *     ?AttachCallbackAndStart@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAV?$AsyncCallbackBase@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@23@@Z @ 0x180521424 (-AttachCallbackAndStart@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x1805201C4 (--0-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Window.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder> *,IUnknown *>(
        _QWORD *a1,
        __int64 *a2,
        CPenWorkspaceExperienceManager **a3)
{
  __int64 v5; // rbx
  void *v7; // rax
  __int64 v8; // rax
  CPenWorkspaceExperienceManager *v9; // rdx
  __int64 v10; // rdi
  unsigned int v11; // edi
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  if ( v7 )
  {
    v8 = Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>>(v7);
    v9 = *a3;
    v5 = v8;
    v13 = 0LL;
    v10 = *a2;
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CPenWorkspaceExperienceManager **)(v8 + 48), v9);
    *(_QWORD *)(v5 + 56) = v10;
    v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))(v5 + 16))(
            v5 + 16,
            &GUID_6be9e7d7_e83a_5cbc_802c_1768960b52c3,
            a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 16) + 16LL))(v5 + 16);
  return v11;
}
