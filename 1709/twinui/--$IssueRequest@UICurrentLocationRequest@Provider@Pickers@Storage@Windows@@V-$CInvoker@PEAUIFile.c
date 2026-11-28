/*
 * XREFs of ??$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@UICurrentLocationRequestedEventArgs@2345@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUICurrentLocationRequest@3456@@Z@Z @ 0x180359028
 * Callers:
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::operator() @ 0x18035AAD4 (_lambda_00bc7100e2758ed66a50927c71a06e62_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotificationServicePrivate@@$BDA@AA @ 0x180105D60 (--_9IVirtualDesktopNotificationServicePrivate@@$BDA@AA.c)
 *     ??R?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x18035AC48 (--R-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>(
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *this,
        CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *> > *invoker,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *pEventArgs,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral *a4)
{
  IVirtualDesktop *v7; // r8
  Windows::Storage::Pickers::Provider::ICurrentLocationRequest *ptr; // rbx
  CMarshaledInterface::CMarshalStream *v9; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequest> spRequest; // [rsp+50h] [rbp+8h] BYREF
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *> > *v11; // [rsp+58h] [rbp+10h]
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> spDeferral; // [rsp+68h] [rbp+20h] BYREF

  spDeferral.ptr_ = a4;
  v11 = invoker;
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::operator()(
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
