/*
 * XREFs of ?InitAppLayout@AppResizeView@@AEAAJXZ @ 0x18046BE40
 * Callers:
 *     ?InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046C28C (-InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppResizeView::InitAppLayout(AppResizeView *this)
{
  int Service; // eax
  unsigned int v3; // ebx
  ITabletModePositioner *ptr; // rdi
  HRESULT v5; // eax
  ITabletModePositioner *v6; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModePositioner> positioner; // [rsp+30h] [rbp+8h] BYREF

  positioner.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              (void **)&positioner.ptr_);
  v3 = Service;
  if ( Service >= 0 )
  {
    ptr = positioner.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_appLayout);
    v5 = ptr->GetAppLayout(ptr, &this->m_appLayout.ptr_);
    v3 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x12Bu, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Au,
      "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      Service);
  }
  v6 = positioner.ptr_;
  if ( positioner.ptr_ )
  {
    positioner.ptr_ = 0LL;
    v6->Release(v6);
  }
  return v3;
}
