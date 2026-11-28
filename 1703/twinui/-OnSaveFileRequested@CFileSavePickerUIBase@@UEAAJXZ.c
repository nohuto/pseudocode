/*
 * XREFs of ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803962C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008EF80 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18038ED28 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITargetFileRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391810 (-Release@-$RuntimeClass@U-$InterfaceList@UITargetFileRequest@Provider@Pickers@Stora_ea_180391810.c)
 *     ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x180394140 (--$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QEAPEAVCTargetFileRequest@@@Z @ 0x1803942D4 (--$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x18039432C (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEve.c)
 *     ??$TypedEventInvoker@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180394848 (--$TypedEventInvoker@VCFileSavePickerUIBase@@U-$ITypedEventHandler@PEAVFileSavePick_ea_180394848.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x180394B38 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742__0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFileSavePickerUIBase::OnSaveFileRequested(CFileSavePickerUIBase *this)
{
  CTargetFileRequest *ptr; // rcx
  unsigned int v3; // edi
  Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs> *v4; // rax
  unsigned int v5; // r8d
  Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *v6; // rbx
  CTargetFileRequestedEventArgs *v7; // rcx
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v8; // rax
  MARSHAL_KIND v9; // r8d
  void *v10; // r9
  CTargetFileRequest *v11; // rcx
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> > invoker; // [rsp+28h] [rbp-58h] BYREF
  CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> request; // [rsp+40h] [rbp-40h] BYREF
  CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> __that; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CTargetFileRequest> spRequest; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs> result; // [rsp+B8h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs> spEventArgs; // [rsp+C0h] [rbp+40h] BYREF

  Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>(
    &spRequest,
    (Microsoft::WRL::WeakRef *)&this->_fSinkRegistered);
  ptr = spRequest.ptr_;
  if ( spRequest.ptr_ )
  {
    spEventArgs.ptr_ = (Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *)spRequest.ptr_;
    v4 = Microsoft::WRL::Details::Make<CTargetFileRequestedEventArgs,CTargetFileRequest *>(
           &result,
           (Windows::Storage::Pickers::Provider::ITargetFileRequest **)&spEventArgs);
    v6 = v4->ptr_;
    spEventArgs.ptr_ = v4->ptr_;
    v4->ptr_ = 0LL;
    v7 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v7);
    }
    if ( v6 )
    {
      TypedEventInvoker<CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>(
        &invoker,
        (CFileSavePickerUIBase *)((char *)this - 8),
        (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v5);
      lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&request,
        (const Microsoft::WRL::ComPtr<CTargetFileRequest> *)&invoker,
        (CMarshaledInterface::CMarshalStream **)&spRequest);
      lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
        (__int64)&request);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___(
             v8,
             v6,
             v9,
             v10);
      v11 = request.spRequest.ptr_;
      if ( request.spRequest.ptr_ )
      {
        request.spRequest.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v11);
      }
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&request);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&invoker);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventArgs);
    ptr = spRequest.ptr_;
  }
  else
  {
    v3 = -2147024882;
  }
  if ( ptr )
  {
    spRequest.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  }
  return v3;
}
