/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x18039432C
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803962C0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18038ED28 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITargetFileRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391810 (-Release@-$RuntimeClass@U-$InterfaceList@UITargetFileRequest@Provider@Pickers@Stora_ea_180391810.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x1803946A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *invoker,
        Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *pEventArgs,
        MARSHAL_KIND a3,
        void *a4)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  int v6; // edi
  Windows::Internal::TaskApartment v7; // ecx
  CTargetFileRequest *v8; // rcx
  CTargetFileRequest *v9; // rcx
  STAThreadPool::QueueEventInvocation::__l5::<lambda_5dbcd2b8383bbf40d204909fd971e8ac> __that; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *arg2; // [rsp+88h] [rbp+28h] BYREF
  MARSHAL_KIND arg3; // [rsp+90h] [rbp+30h] BYREF
  CMarshaledInterface marshalEventArgs; // [rsp+98h] [rbp+38h] BYREF

  arg3 = a3;
  marshalEventArgs._spMarshal.ptr_ = 0LL;
  if ( pEventArgs )
  {
    arg3 = MK_STRONG;
    arg2 = pEventArgs;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalEventArgs);
    ptr = marshalEventArgs._spMarshal.ptr_;
    if ( marshalEventArgs._spMarshal.ptr_ )
    {
      marshalEventArgs._spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &marshalEventArgs._spMarshal.ptr_,
           &GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9,
           &arg2,
           &arg3);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
      (__int64)invoker);
    __that.marshalEventArgs = marshalEventArgs;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that.marshalEventArgs);
    __that.hEvent = 0LL;
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___(v7, &__that);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&__that.marshalEventArgs);
    v8 = __that.invoker.spRequest.ptr_;
    if ( __that.invoker.spRequest.ptr_ )
    {
      __that.invoker.spRequest.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v8);
    }
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&__that);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalEventArgs);
  v9 = (CTargetFileRequest *)invoker[3].ptr_;
  if ( v9 )
  {
    invoker[3].ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v9);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(invoker);
  return (unsigned int)v6;
}
