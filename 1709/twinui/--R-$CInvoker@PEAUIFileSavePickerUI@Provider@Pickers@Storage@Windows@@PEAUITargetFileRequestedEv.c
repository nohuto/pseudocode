/*
 * XREFs of ??R?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@QEBAXPEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x1803601B4
 * Callers:
 *     ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUITargetFileRequest@3456@@Z@Z @ 0x18035EA08 (--$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFileSaveP.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::Run @ 0x180361240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x180358FA4 (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Unmarshal@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18035F1C4 (--$Unmarshal@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>::operator()(
        CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> > *this,
        Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *pMarshaledEventArgs)
{
  bool v4; // di
  CMarshaledInterface v5; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileSavePickerUI> spMarshaledSender; // [rsp+50h] [rbp+18h] BYREF

  spMarshaledSender.ptr_ = 0LL;
  v5._spMarshal.ptr_ = this->_smuggledSender._marshal._spMarshal.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v5);
  v4 = (int)CMarshaledInterface::Unmarshal<Windows::Storage::Pickers::Provider::IFileSavePickerUI>(
              &v5,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileSavePickerUI> >)&spMarshaledSender) >= 0;
  if ( v5._spMarshal.ptr_ )
    v5._spMarshal.ptr_->Release(v5._spMarshal.ptr_);
  if ( v4 )
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
      (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)((char *)this->_smuggledSender._wpObject + (int)this->_pevtSource),
      (Windows::Storage::Pickers::Provider::IFileOpenPickerUI *)spMarshaledSender.ptr_,
      pMarshaledEventArgs);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshaledSender);
}
