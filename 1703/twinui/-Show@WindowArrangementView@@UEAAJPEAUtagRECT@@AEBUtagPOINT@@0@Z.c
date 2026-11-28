/*
 * XREFs of ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x180469730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B75D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UID_ea_1801B75D0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801B7654 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_baacc7e78e91d2fa04562d977b3824f3__&___ptr64_ @ 0x180466794 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_baacc7e78e91d2fa04562d977b3824f3__-__.c)
 *     ??1TMAppArrange@TabletModeTelemetry@@QEAA@XZ @ 0x180466C20 (--1TMAppArrange@TabletModeTelemetry@@QEAA@XZ.c)
 *     ??4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180466C48 (--4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180468848 (-InternalRelease@-$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x180469A40 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 *     ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z @ 0x180469D8C (-StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z.c)
 */

__int64 __fastcall WindowArrangementView::Show(
        WindowArrangementView *this,
        tagRECT *dragVisualScreenRect,
        const tagPOINT *initialPoint,
        tagRECT *sourceArea)
{
  WindowArrangementView *v4; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  IUnknown **v9; // r8
  unsigned int v10; // edi
  HRESULT v12; // eax
  unsigned int v13; // ebx
  unsigned int Impl_high; // ebx
  IApplicationView *ptr; // rdi
  IAppLayout *v16; // rsi
  WindowArrangementView::Show::__l12::<lambda_baacc7e78e91d2fa04562d977b3824f3> delayedRegistrationTask; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<WindowArrangementView> refHolder; // [rsp+28h] [rbp-D8h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v19; // [rsp+30h] [rbp-D0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4 = (WindowArrangementView *)((char *)this - 16);
  v6 = WindowArrangementView::ShowView(
         (WindowArrangementView *)((char *)this - 16),
         dragVisualScreenRect,
         initialPoint,
         sourceArea);
  v10 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x105u,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      v6);
    return v10;
  }
  if ( LODWORD(this->m_placeModeBackContractCookie.m_unregisterFunction._Impl) == 2 )
  {
    refHolder.ptr_ = v4;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
    delayedRegistrationTask.refHolder.ptr_ = v4;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v4);
    v12 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_baacc7e78e91d2fa04562d977b3824f3______ptr64_(
            v8,
            v7,
            v9,
            &delayedRegistrationTask);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x11Cu,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        v12);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&delayedRegistrationTask.refHolder);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&refHolder);
      return v13;
    }
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&delayedRegistrationTask.refHolder);
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&refHolder);
  }
  if ( HIDWORD(this->m_placeModeBackContractCookie.m_unregisterFunction._Impl) == 3 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap38 + 216LL))(*(_QWORD *)&this->gap38);
  Impl_high = HIDWORD(this->m_placeModeBackContractCookie.m_unregisterFunction._Impl);
  ptr = (IApplicationView *)this->m_dropFeedback.ptr_;
  v16 = (IAppLayout *)this->m_placeModeData.ptr_;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &v19,
    "TMAppArrange",
    (bool)v9);
  v19.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)TabletModeTelemetry::TMAppArrange::`vftable';
  TabletModeTelemetry::TMAppArrange::StartActivity((TabletModeTelemetry::TMAppArrange *)&v19, v16, ptr, Impl_high);
  TabletModeTelemetry::TMAppArrange::operator=(
    (TabletModeTelemetry::TMAppArrange *)&this->m_hasDragEnteredSnap,
    (TabletModeTelemetry::TMAppArrange *)&v19);
  TabletModeTelemetry::TMAppArrange::~TMAppArrange((TabletModeTelemetry::TMAppArrange *)&v19);
  return 0LL;
}
