/*
 * XREFs of ?CancelMoveSizeOperationForOperableView@TabletModePositioner@@AEAAJXZ @ 0x180456308
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804567F0 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804EA2CC (-IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::CancelMoveSizeOperationForOperableView(TabletModePositioner *this)
{
  IApplicationViewCollection *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  Microsoft::WRL::ComPtr<IApplicationView> moveSizeView; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO guiInfo; // [rsp+30h] [rbp-68h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  guiInfo.cbSize = 72;
  memset_0(&guiInfo.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &guiInfo) && (guiInfo.flags & 2) != 0 )
  {
    moveSizeView.ptr_ = 0LL;
    ptr = this->m_viewCollection.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&moveSizeView);
    v3 = ptr->GetViewForHwnd(ptr, guiInfo.hwndMoveSize, &moveSizeView.ptr_);
    v4 = v3;
    if ( v3 >= 0 )
    {
      if ( TabletModePositionerHelpers::IsControlledView(moveSizeView.ptr_) )
      {
        SendNotifyMessageW(guiInfo.hwndMoveSize, 0x1Fu, 0LL, 0LL);
        v4 = 0;
      }
      else
      {
        v4 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xA33u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          -2147019873);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA30u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v3);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&moveSizeView);
  }
  else
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA2Cu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      -2147019873);
  }
  return v4;
}
