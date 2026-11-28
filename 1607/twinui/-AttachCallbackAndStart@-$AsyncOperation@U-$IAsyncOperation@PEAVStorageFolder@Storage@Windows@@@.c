/*
 * XREFs of ?AttachCallbackAndStart@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAV?$AsyncCallbackBase@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@23@@Z @ 0x180521424
 * Callers:
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@UINilDelegate@Internal@3@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@01@@Z @ 0x18051FDBC (--$MakeAsyncHelper@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@V?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@4@PEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@$$QEAPEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@$$QEAPEAUIUnknown@@@Z @ 0x18051FC0C (--$MakeAndInitialize@V-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@.c)
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AttachCallbackAndStart(
        IAgileReference *a1,
        IAgileReference_vtbl *a2)
{
  IAgileReference *v2; // r14
  int AgileReference; // ebx
  IAgileReference_vtbl *v5; // rcx
  IUnknown *v6; // rsi
  IAgileReference *v7; // rcx
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp+38h] BYREF
  IAgileReference *v11; // [rsp+60h] [rbp+40h] BYREF

  pUnk = 0LL;
  v2 = a1 + 1;
  a1[30].__vftable = a2;
  ppAgileReference = a1 + 1;
  v11 = a1 + 33;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  AgileReference = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder> *,IUnknown *>(
                     &pUnk,
                     (__int64 *)&v11,
                     (CPenWorkspaceExperienceManager **)&ppAgileReference);
  if ( AgileReference >= 0 )
  {
    v5 = a1[45].__vftable;
    v6 = pUnk;
    if ( v5 )
    {
      a1[45].__vftable = 0LL;
      (*((void (__fastcall **)(IAgileReference_vtbl *))v5->QueryInterface + 2))(v5);
    }
    AgileReference = 0;
    if ( v6 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_6be9e7d7_e83a_5cbc_802c_1768960b52c3,
                         v6,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v7 = ppAgileReference;
      }
      else
      {
        v7 = (IAgileReference *)a1[45].__vftable;
        a1[45].__vftable = (IAgileReference_vtbl *)ppAgileReference;
      }
      if ( v7 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  if ( AgileReference >= 0 )
    return ((unsigned int (__fastcall *)(IAgileReference *))v2->__vftable[3].AddRef)(v2);
  return (unsigned int)AgileReference;
}
