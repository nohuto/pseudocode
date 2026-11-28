/*
 * XREFs of ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x1803FA644
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803F57D0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803F0778 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803F0ECC (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803F0ECC.c)
 */

void __fastcall CObservableItemCollection::_SendItemChanged(CObservableItemCollection *this, unsigned int a2)
{
  _QWORD *v3; // rcx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v5 = a2;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 33) )
  {
    v3 = (_QWORD *)(*((_QWORD *)this + 32) + 8LL * a2);
    if ( v3 )
      *v3 = 0LL;
  }
  v6 = 0LL;
  v4 = 3;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
              &v6,
              &v4,
              (int *)&v5) >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
      (__int64)this + 168,
      (__int64)this,
      v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
}
