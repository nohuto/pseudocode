/*
 * XREFs of ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803F0778
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803F57D0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803F6230 (-OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803F6470 (-OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803F9EFC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x1803FA644 (-_SendItemChanged@CObservableItemCollection@@AEAAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011D4E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$InvokeDelegates@V_lambda_fdf3a51bcd1d388b2fb684eb4d78836c_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_fdf3a51bcd1d388b2fb684eb4d78836c_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803F0940 (--$InvokeDelegates@V_lambda_fdf3a51bcd1d388b2fb684eb4d78836c_@@UIBindableVectorChangedEventHandl.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803F2A38 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  volatile int *v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  PSRWLOCK SRWLock[3]; // [rsp+40h] [rbp-18h] BYREF

  v8[0] = a2;
  v4 = 0;
  v8[1] = a3;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 8, (__int64)SRWLock);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v7, a1);
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v7 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_fdf3a51bcd1d388b2fb684eb4d78836c_,Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler>(
           v8,
           v7,
           a1);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  return v4;
}
