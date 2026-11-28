/*
 * XREFs of ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18035FBB8
 * Callers:
 *     ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x18035EAFC (--$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180346AF0 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180359A24 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18035F544 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para_ea_18035F544.c)
 *     ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180360008 (--1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180360030 (--4-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x180361338 (-StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CTargetFileRequest::CTargetFileRequest(CTargetFileRequest *this, Microsoft::WRL::WeakRef wpView)
{
  bool v4; // r8
  bool v5; // r8
  IWeakReference_vtbl *v6; // rcx
  void (*v7)(void); // rax
  Windows::Internal::String strFileName; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-D8h] BYREF
  FilePickerTelemetryDesktop::SaveFileToPickerProvider saveFileRequestedTelemetry; // [rsp+50h] [rbp-B8h] BYREF
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> other; // [rsp+198h] [rbp+90h] BYREF
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v12; // [rsp+2D8h] [rbp+1D0h] BYREF

  string[1] = (HSTRING)-2LL;
  string[2] = (HSTRING)this;
  string[3] = (HSTRING)wpView.ptr_;
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::Implements<IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IInspectable>::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >_vtbl *)Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  this->_fCompleted = 0;
  this->_wpDeferral.ptr_ = 0LL;
  this->refCount_.refCount = 1LL;
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Windows::Storage::Pickers::Provider::ITargetFileRequest::IInspectable::IUnknown::__vftable = (CTargetFileRequest_vtbl *)Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::`vftable';
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >_vtbl *)Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::`vftable'{for `IWeakReferenceSource'};
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::Implements<IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IInspectable>::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >_vtbl *)Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Windows::Storage::Pickers::Provider::ITargetFileRequest::IInspectable::IUnknown::__vftable = (CTargetFileRequest_vtbl *)CTargetFileRequest::`vftable';
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >_vtbl *)CTargetFileRequest::`vftable'{for `IWeakReferenceSource'};
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >::CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::Implements<IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IInspectable>::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >_vtbl *)CTargetFileRequest::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>'};
  this->_wpView.ptr_ = (IWeakReference *)wpView.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_wpView);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &this->m_telemetryFileRequested,
    "SaveFileToPickerProvider",
    v4);
  this->m_telemetryFileRequested.__vftable = (FilePickerTelemetryDesktop::SaveFileToPickerProvider_vtbl *)FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  this->_spszCallerPackageFamilyName._psz = 0LL;
  this->_spUnvalidatedTargetFile.ptr_ = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&saveFileRequestedTelemetry.m_callbackHolder,
    "SaveFileToPickerProvider",
    v5);
  saveFileRequestedTelemetry.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::StartActivity((FilePickerTelemetryDesktop::SaveFileToPickerProvider *)&saveFileRequestedTelemetry.m_callbackHolder);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &other,
    (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&saveFileRequestedTelemetry.m_callbackHolder,
    0);
  other.__vftable = (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &v12,
    &this->m_telemetryFileRequested,
    this->m_telemetryFileRequested.m_callbackHolder.m_threadId != 0);
  v12.__vftable = (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    &this->m_telemetryFileRequested,
    &other);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider((FilePickerTelemetryDesktop::SaveFileToPickerProvider *)&v12);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider((FilePickerTelemetryDesktop::SaveFileToPickerProvider *)&other);
  string[0] = 0LL;
  strFileName._hstring = 0LL;
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
              &this->_wpView,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&strFileName) >= 0 )
    (*(void (__fastcall **)(HSTRING__ *, HSTRING *))(*(_QWORD *)strFileName._hstring + 104LL))(
      strFileName._hstring,
      string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strFileName);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider((FilePickerTelemetryDesktop::SaveFileToPickerProvider *)&saveFileRequestedTelemetry.m_callbackHolder);
  v6 = wpView.ptr_->__vftable;
  if ( wpView.ptr_->__vftable )
  {
    wpView.ptr_->__vftable = 0LL;
    v7 = (void (*)(void))*((_QWORD *)v6->QueryInterface + 2);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)v6);
    else
      v7();
  }
}
