/*
 * XREFs of ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@P82345@EAAJPEAPEAUIFileUpdateRequest@345@@Z@Z @ 0x1803979B4
 * Callers:
 *     _lambda_8110452b0d5941f3741c80da821a7483_::operator() @ 0x180398AEC (_lambda_8110452b0d5941f3741c80da821a7483_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotificationServicePrivate@@$BDA@AA @ 0x1801352D0 (--_9IVirtualDesktopNotificationServicePrivate@@$BDA@AA.c)
 *     ??R?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEBAXPEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@Z @ 0x180398B90 (--R-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventAr.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::IssueRequest<Windows::Storage::Provider::IFileUpdateRequest,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>,Windows::Storage::Provider::IFileUpdateRequestedEventArgs>(
        CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *this,
        CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > *invoker,
        Windows::Storage::Provider::IFileUpdateRequestedEventArgs *pEventArgs,
        Windows::Storage::Provider::IFileUpdateRequestDeferral *a4)
{
  IVirtualDesktop *v7; // r8
  Windows::Storage::Provider::IFileUpdateRequest *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequest> spRequest; // [rsp+50h] [rbp+8h] BYREF
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > *v10; // [rsp+58h] [rbp+10h]
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral> spDeferral; // [rsp+68h] [rbp+20h] BYREF

  spDeferral.ptr_ = a4;
  v10 = invoker;
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::operator()(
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
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)invoker);
}
