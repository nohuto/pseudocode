/*
 * XREFs of ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z @ 0x18046C820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1TMAppResize@TabletModeTelemetry@@QEAA@XZ @ 0x18046B89C (--1TMAppResize@TabletModeTelemetry@@QEAA@XZ.c)
 *     ??4TMAppResize@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18046B8C4 (--4TMAppResize@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046C28C (-InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?StartActivity@TMAppResize@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@@Z @ 0x18046C934 (-StartActivity@TMAppResize@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@@Z.c)
 *     ?AppResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804710E4 (-AppResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppResizeView::Show(AppResizeView *this, Geometry::CPoint *point)
{
  HRESULT inited; // eax
  bool v4; // r8
  unsigned int v5; // ebx
  const _GUID *v7; // rcx
  IAppLayout *ptr; // rbx
  Geometry::CPoint v9; // [rsp+20h] [rbp-168h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v10; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v9 = *point;
  *(Geometry::CPoint *)&this->m_layoutEnv.rcMonitor.left = v9;
  v9 = *point;
  inited = AppResizeView::InitView((AppResizeView *)((char *)this - 16), &v9);
  v5 = inited;
  if ( inited >= 0 )
  {
    if ( !this->m_appResizeData.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_appResizeData);
      if ( AppResizeAcc_CreateInstance(v7, (void **)&this->m_appResizeData.ptr_) >= 0 )
        this->m_appResizeData.ptr_->ResetState(this->m_appResizeData.ptr_);
    }
    ptr = (IAppLayout *)this->m_dropFeedback.ptr_;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &v10,
      "TMAppResize",
      v4);
    v10.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)TabletModeTelemetry::TMAppResize::`vftable';
    TabletModeTelemetry::TMAppResize::StartActivity((TabletModeTelemetry::TMAppResize *)&v10, ptr);
    TabletModeTelemetry::TMAppResize::operator=(
      (TabletModeTelemetry::TMAppResize *)&this->m_layoutEnv.rcMonitor.bottom,
      (TabletModeTelemetry::TMAppResize *)&v10);
    TabletModeTelemetry::TMAppResize::~TMAppResize((TabletModeTelemetry::TMAppResize *)&v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95u,
      "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      inited);
    return v5;
  }
}
