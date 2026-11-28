/*
 * XREFs of ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18046E910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x18046EBD8 (-EnsureWindow@JointDivider@@AEAAJXZ.c)
 *     ?ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z @ 0x18046EF30 (-ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18048D9F4 (-JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?ComputeGutterTouchTargeting@ImmersiveApplicationLayout@@YAHHW4DEVICE_SCALE_FACTOR@@@Z @ 0x1804AE384 (-ComputeGutterTouchTargeting@ImmersiveApplicationLayout@@YAHHW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall JointDivider::AppLayoutChanged(JointDivider *this, IAppLayout *appLayout)
{
  DEVICE_SCALE_FACTOR scaleFactor; // eax
  HFONT__ *GlyphFont; // rax
  void *v6; // rcx
  HFONT__ *v7; // rsi
  HRESULT v8; // eax
  unsigned int v9; // esi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  unsigned __int16 v13; // ax
  int Service; // eax
  IShellTargetingTracker *ptr; // rbx
  HRESULT v16; // eax
  unsigned int v17; // edx
  HWND v18; // rcx
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IShellTargetingTracker> shellTargetingTracker; // [rsp+48h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> divider; // [rsp+50h] [rbp-9h] BYREF
  SHELL_TARGET_IDENTIFIER id; // [rsp+58h] [rbp-1h] BYREF
  Geometry::CRect rectDivider; // [rsp+60h] [rbp+7h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+70h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  appLayout->GetLayoutEnv(appLayout, &layoutEnv);
  scaleFactor = layoutEnv.scaleFactor;
  if ( layoutEnv.scaleFactor != LODWORD(this->m_layout.ptr_) )
  {
    LODWORD(this->m_layout.ptr_) = layoutEnv.scaleFactor;
    *(_QWORD *)&this->m_focusIndicatorDirection = 0LL;
    GlyphFont = JointDivider_LoadGlyphFont(scaleFactor);
    v6 = *(void **)&this->m_focusIndicatorDirection;
    v7 = GlyphFont;
    *(_QWORD *)&this->m_focusIndicatorDirection = 0LL;
    if ( v6 )
      DeleteObject(v6);
    *(_QWORD *)&this->m_focusIndicatorDirection = v7;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_hwnd,
    (IAppLayoutItem *)appLayout);
  if ( appLayout->GetItemCountOfType(appLayout, ALIT_GUTTER) == 1 )
  {
    v8 = JointDivider::EnsureWindow((JointDivider *)((char *)this - 16));
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x60u,
        "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        v8);
      return v9;
    }
    divider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&divider);
    v11 = appLayout->GetItemOfType(
            appLayout,
            0,
            ALIT_GUTTER,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            (void **)&divider);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x63u,
        "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        v11);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&divider);
      return v12;
    }
    rectDivider = 0LL;
    divider.ptr_->GetRect(divider.ptr_, ALRT_LAYOUT, &rectDivider);
    if ( SetWindowPos(
           *(HWND *)&this->gap18,
           0LL,
           rectDivider.left,
           rectDivider.top,
           rectDivider.right - rectDivider.left,
           rectDivider.bottom - rectDivider.top,
           0x54u) )
    {
      v13 = ImmersiveApplicationLayout::ComputeGutterTouchTargeting(
              rectDivider.right - rectDivider.left,
              (DEVICE_SCALE_FACTOR)this->m_layout.ptr_);
      RegisterTouchHitTestingWindow(*(HWND *)&this->gap18, (v13 << 16) | 3);
    }
    if ( !IsPPIEdition() )
    {
      shellTargetingTracker.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
      Service = IUnknown_QueryService(
                  *(IUnknown **)&this[-1].m_FocusIndicatorHeight,
                  (const GUID *const)&SID_ShellTargetingTracker,
                  &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
                  (void **)&shellTargetingTracker.ptr_);
      v12 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x73u,
          "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
          Service);
LABEL_20:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
        goto LABEL_21;
      }
      view.ptr_ = 0LL;
      ptr = shellTargetingTracker.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      v16 = ptr->GetTarget(ptr, &id, &view.ptr_);
      v12 = v16;
      if ( v16 < 0 )
      {
        v17 = 119;
LABEL_19:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
          v16);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        goto LABEL_20;
      }
      v16 = JointDivider::ShellTargetChanged(this, view.ptr_);
      v12 = v16;
      if ( v16 < 0 )
      {
        v17 = 120;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
    }
    InvalidateRect(*(HWND *)&this->gap18, 0LL, 1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&divider);
  }
  else
  {
    v18 = *(HWND *)&this->gap18;
    if ( v18 )
      ShowWindow(v18, 0);
  }
  return 0LL;
}
