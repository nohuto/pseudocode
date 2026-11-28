/*
 * XREFs of ?_Run@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXW4AsyncStage@23@J@Z @ 0x180453E18
 * Callers:
 *     ?OnCancel@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAXXZ @ 0x180452530 (-OnCancel@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Win.c)
 *     ?OnStart@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x1804525B0 (-OnStart@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Wind.c)
 *     ?Run@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAXXZ @ 0x1804533D0 (-Run@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AfterComplete@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x180453C0C (-_AfterComplete@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundati.c)
 *     ?_AfterExecute@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXJ@Z @ 0x180453C5C (-_AfterExecute@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundatio.c)
 */

void __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_Run(
        Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *this,
        __int64 stage,
        __int64 hr)
{
  bool v4; // cl
  int v5; // eax
  Microsoft::WRL::CancelTransitionPolicy v6; // r8d
  void *v7; // r9
  HRESULT hrDeferral; // edx

  if ( (_DWORD)stage == 2 )
  {
    if ( _InterlockedIncrement(&this->_cCallbackCancel) != 1 )
      return;
    this->_pCallback->Run(this->_pCallback, (Windows::Internal::AsyncStage)stage, hr, &this->_resultRetriever);
    v4 = _InterlockedAdd(&this->_cCallbackRefs, 0xFFFFFFFF) == 0;
    if ( _InterlockedIncrement(&this->_cCallbackExecute) == 1 )
    {
      this->_pCallback->Run(this->_pCallback, Wait, 2147943623LL, &this->_resultRetriever);
      if ( _InterlockedExchangeAdd(&this->_cCallbackRefs, 0xFFFFFFFF) == 1 )
      {
LABEL_7:
        Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterComplete(this);
        return;
      }
      v4 = 0;
    }
    if ( !v4 )
      return;
    goto LABEL_7;
  }
  if ( (_DWORD)stage == 1 && _InterlockedIncrement(&this->_cCallbackExecute) == 1 )
  {
    v5 = this->_pCallback->Run(this->_pCallback, Wait, hr, &this->_resultRetriever);
    if ( v5 >= 0 && this->_resultRetriever._fDeferred )
    {
      if ( _InterlockedExchangeAdd(&this->_cDeferralCompleted, 0xFFFFFFFF) != 1 )
        return;
      hrDeferral = this->_hrDeferral;
    }
    else
    {
      hrDeferral = v5;
    }
    Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(
      this,
      hrDeferral,
      v6,
      v7);
  }
}
