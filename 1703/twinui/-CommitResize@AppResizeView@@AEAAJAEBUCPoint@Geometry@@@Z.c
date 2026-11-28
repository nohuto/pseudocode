/*
 * XREFs of ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046BB68
 * Callers:
 *     ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x18046C470 (-OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Cleanup@AppResizeView@@AEAAXXZ @ 0x18046BB1C (-Cleanup@AppResizeView@@AEAAXXZ.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x18046BD20 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     ?QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18046C558 (-QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayou.c)
 *     ?Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z @ 0x18046CAB8 (-Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z.c)
 */

__int64 __fastcall AppResizeView::CommitResize(AppResizeView *this, const Geometry::CPoint *point)
{
  HRESULT ResizeApps; // eax
  unsigned int v5; // edi
  IUnknown *ptr; // rcx
  int Service; // eax
  unsigned int v8; // edx
  ITabletModePositioner *v9; // rcx
  _BOOL8 v10; // rdx
  ITabletModePositioner *v12; // rcx
  _BOOL8 v13; // rdx
  ResizeDropLocation dropLocation; // [rsp+20h] [rbp-40h]
  Microsoft::WRL::ComPtr<ITabletModePositioner> positioner; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> operation; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  if ( !this->m_dismissingView )
  {
    this->m_dismissingView = 1;
    dropLocation = this->m_appResizeData.ptr_->GetDropTarget(this->m_appResizeData.ptr_, v17)->location;
    this->m_dropFeedback.ptr_->FreezeAll(this->m_dropFeedback.ptr_);
    operation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
    ResizeApps = AppResizeView::QueryResizeApps(this, dropLocation, point, &operation.ptr_);
    v5 = ResizeApps;
    if ( ResizeApps < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x207u,
        "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        ResizeApps);
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
      AppResizeView::Hide(
        (AppResizeView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > >,1,0>,
        1);
      AppResizeView::Cleanup(this, v10);
      TabletModeTelemetry::TMAppResize::Stop(&this->m_tmAppResizeActivity, dropLocation);
      return v5;
    }
    ptr = this->_spunkSite.ptr_;
    positioner.ptr_ = 0LL;
    Service = IUnknown_QueryService(
                ptr,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                (void **)&positioner.ptr_);
    v5 = Service;
    if ( Service < 0 )
    {
      v8 = 522;
      goto LABEL_8;
    }
    Service = positioner.ptr_->ApplyLayoutOperation(positioner.ptr_, operation.ptr_);
    v5 = Service;
    if ( Service < 0 )
    {
      v8 = 523;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        Service);
      v9 = positioner.ptr_;
      if ( positioner.ptr_ )
      {
        positioner.ptr_ = 0LL;
        v9->Release(v9);
      }
      goto LABEL_10;
    }
    v12 = positioner.ptr_;
    if ( positioner.ptr_ )
    {
      positioner.ptr_ = 0LL;
      v12->Release(v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
    AppResizeView::Hide(
      (AppResizeView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > >,1,0>,
      1);
    AppResizeView::Cleanup(this, v13);
    TabletModeTelemetry::TMAppResize::Stop(&this->m_tmAppResizeActivity, dropLocation);
  }
  return 0LL;
}
