/*
 * XREFs of ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1802599B8
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180259310 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1802594F0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x18025A250 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x18025A570 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::EnsureValidBadgeRect(
        BadgeWindowController *this,
        IApplicationView *view,
        Geometry::CRect *desiredRect,
        Geometry::CRect *validRect)
{
  HRESULT v7; // eax
  unsigned int v8; // edi
  int left; // edx
  int v11; // ecx
  int right; // eax
  int top; // edi
  int bottom; // esi
  HRESULT v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // edx
  HRESULT v18; // eax
  unsigned int v19; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> position; // [rsp+28h] [rbp-58h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h]
  Geometry::CRect validatedRect; // [rsp+40h] [rbp-40h]
  Geometry::CRect containingRect; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect workArea; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v23 = -2LL;
  *validRect = 0LL;
  validatedRect = *desiredRect;
  containingRect = 0LL;
  v7 = view->GetExtendedFramePosition(view, &containingRect);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2C3u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v7);
    return v8;
  }
  left = desiredRect->left;
  v11 = containingRect.left;
  if ( desiredRect->left >= containingRect.left )
  {
    if ( desiredRect->right > containingRect.right )
    {
      validatedRect.right = containingRect.right;
      if ( left - desiredRect->right + containingRect.right > containingRect.left )
        v11 = left - desiredRect->right + containingRect.right;
      validatedRect.left = v11;
    }
  }
  else
  {
    validatedRect.left = containingRect.left;
    right = containingRect.right;
    if ( desiredRect->right - left + containingRect.left < containingRect.right )
      right = desiredRect->right - left + containingRect.left;
    validatedRect.right = right;
  }
  top = containingRect.top;
  validatedRect.top = containingRect.top;
  bottom = containingRect.bottom;
  if ( containingRect.top + desiredRect->bottom - desiredRect->top < containingRect.bottom )
    bottom = containingRect.top + desiredRect->bottom - desiredRect->top;
  validatedRect.bottom = bottom;
  position.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
  v15 = view->GetPosition(view, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&position);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v15 = position.ptr_->GetArrangedState(position.ptr_, &state);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 727;
      goto LABEL_17;
    }
    if ( state == ABVS_MAXIMIZED )
    {
      monitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      v18 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
      v16 = v18;
      if ( v18 < 0 )
      {
        v19 = 733;
LABEL_23:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v19,
          "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v18);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
        goto LABEL_28;
      }
      workArea = 0LL;
      v18 = monitor.ptr_->GetWorkArea(monitor.ptr_, &workArea);
      v16 = v18;
      if ( v18 < 0 )
      {
        v19 = 736;
        goto LABEL_23;
      }
      if ( top < workArea.top )
      {
        validatedRect.bottom = workArea.top - top + bottom;
        validatedRect.top = workArea.top;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    }
    *validRect = validatedRect;
    v16 = 0;
    goto LABEL_28;
  }
  v17 = 724;
LABEL_17:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    v15);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
  return v16;
}
