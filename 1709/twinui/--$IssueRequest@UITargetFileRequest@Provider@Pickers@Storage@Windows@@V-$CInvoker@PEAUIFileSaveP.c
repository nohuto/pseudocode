/*
 * XREFs of ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUITargetFileRequest@3456@@Z@Z @ 0x18035EA08
 * Callers:
 *     _lambda_1978278a9d704df3519d3b24cae29742_::operator() @ 0x180360100 (_lambda_1978278a9d704df3519d3b24cae29742_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotificationServicePrivate@@$BDA@AA @ 0x180105D60 (--_9IVirtualDesktopNotificationServicePrivate@@$BDA@AA.c)
 *     ??R?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@QEBAXPEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x1803601B4 (--R-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEv.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ITargetFileRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *this,
        CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> > *invoker,
        Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *pEventArgs,
        Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *a4)
{
  IVirtualDesktop *v7; // r8
  Windows::Storage::Pickers::Provider::ITargetFileRequest *ptr; // rbx
  CMarshaledInterface::CMarshalStream *v9; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequest> spRequest; // [rsp+50h] [rbp+8h] BYREF
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> > *v11; // [rsp+58h] [rbp+10h]
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> spDeferral; // [rsp+68h] [rbp+20h] BYREF

  spDeferral.ptr_ = a4;
  v11 = invoker;
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>::operator()(
    invoker,
    pEventArgs);
  if ( !this->_wpDeferral.ptr_ )
  {
    spRequest.ptr_ = 0LL;
    spDeferral.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRequest);
    if ( (int) IVirtualDesktopNotificationServicePrivate::`vcall'{48,{flat}}(
                (IVirtualDesktopNotification *)pEventArgs,
                (IVirtualDesktop *)&spRequest,
                v7) >= 0 )
    {
      ptr = spRequest.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeferral);
      if ( ptr->GetDeferral(ptr, &spDeferral.ptr_) >= 0 )
        spDeferral.ptr_->Complete(spDeferral.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeferral);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRequest);
  }
  v9 = invoker->_smuggledSender._marshal._spMarshal.ptr_;
  if ( invoker->_smuggledSender._marshal._spMarshal.ptr_ )
  {
    invoker->_smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v9->Release(v9);
  }
}
