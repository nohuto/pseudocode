/*
 * XREFs of ?GetForegroundOperableView@TabletModePositioner@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x180458084
 * Callers:
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x18045D238 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804EA338 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::GetForegroundOperableView(TabletModePositioner *this, IApplicationView **view)
{
  IApplicationViewCollection *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int isVisible; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+38h] [rbp+10h] BYREF

  *view = 0LL;
  ptr = this->m_viewCollection.ptr_;
  foregroundView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
  v4 = ptr->GetViewInFocus(ptr, &foregroundView.ptr_);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( TabletModePositionerHelpers::IsOperableView(foregroundView.ptr_) )
    {
      v4 = foregroundView.ptr_->GetVisibility(foregroundView.ptr_, &isVisible);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1950;
        goto LABEL_6;
      }
      if ( isVisible )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&foregroundView);
        v5 = 0;
        *view = foregroundView.ptr_;
        goto LABEL_10;
      }
    }
    v5 = -2147023728;
    goto LABEL_10;
  }
  v6 = 1943;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v4);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
  return v5;
}
