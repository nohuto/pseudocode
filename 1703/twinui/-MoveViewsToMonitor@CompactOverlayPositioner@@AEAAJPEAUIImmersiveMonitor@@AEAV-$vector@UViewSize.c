/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x180204DEC
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180203160 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802048F0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x180204B90 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800FBA50 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x180202AD0 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        std::vector<ViewSizePair> *views,
        std::vector<Geometry::CRect> *existingViewAreas,
        bool setInitialStyle)
{
  IImmersiveMonitor_vtbl *v5; // rax
  std::vector<ViewSizePair> *v8; // rsi
  HRESULT v9; // ebx
  unsigned int v10; // edx
  int SystemMetrics; // ebx
  int v13; // ebx
  int v14; // eax
  ViewSizePair *Myfirst; // rbx
  int v16; // r15d
  int v17; // r12d
  int cx; // eax
  IApplicationView *ptr; // rcx
  HWND WindowForView; // r14
  DWORD WindowLongPtrW; // esi
  DWORD v22; // eax
  int v23; // esi
  int v24; // eax
  int v25; // eax
  int v26; // r11d
  int v27; // esi
  char v28; // r8
  Geometry::CRect *v29; // rax
  int top; // ecx
  IApplicationView *v31; // r8
  HRESULT v32; // eax
  unsigned int v33; // esi
  int defaultViewAnchorPoint; // [rsp+30h] [rbp-61h]
  unsigned int defaultViewAnchorPoint_4; // [rsp+34h] [rbp-5Dh]
  unsigned int v36; // [rsp+38h] [rbp-59h]
  unsigned int v37; // [rsp+3Ch] [rbp-55h]
  unsigned int scaledPadding; // [rsp+40h] [rbp-51h] BYREF
  unsigned int dpi; // [rsp+44h] [rbp-4Dh] BYREF
  int right; // [rsp+48h] [rbp-49h]
  int v41; // [rsp+4Ch] [rbp-45h]
  tagRECT finalPosition; // [rsp+50h] [rbp-41h] BYREF
  unsigned int dpiY; // [rsp+60h] [rbp-31h] BYREF
  std::vector<Geometry::CRect> *v44; // [rsp+68h] [rbp-29h]
  CompactOverlayPositioner *v45; // [rsp+70h] [rbp-21h]
  std::vector<ViewSizePair> *v46; // [rsp+78h] [rbp-19h]
  Geometry::CRect sampleWindow; // [rsp+80h] [rbp-11h] BYREF
  tagRECT workArea; // [rsp+90h] [rbp-1h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v5 = monitor->__vftable;
  v45 = this;
  v44 = existingViewAreas;
  v46 = views;
  v8 = views;
  v9 = v5->GetWorkArea(monitor, &workArea);
  if ( v9 < 0 )
  {
    v10 = 933;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v9);
    return (unsigned int)v9;
  }
  v9 = this->GetScaledPaddingForMonitor(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil>,1,0>,
         monitor,
         &scaledPadding);
  if ( v9 < 0 )
  {
    v10 = 934;
    goto LABEL_3;
  }
  v9 = monitor->GetEffectiveDpi(monitor, &dpi, &dpiY);
  if ( v9 < 0 )
  {
    v10 = 938;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v13 = SystemMetrics - GetSystemMetrics(5);
  v14 = v13 + GetSystemMetrics(92);
  Myfirst = v8->_Myfirst;
  v37 = scaledPadding;
  defaultViewAnchorPoint = v14 + workArea.right - scaledPadding;
  defaultViewAnchorPoint_4 = scaledPadding + workArea.top;
  v16 = defaultViewAnchorPoint;
  v17 = scaledPadding + workArea.top;
  v36 = -scaledPadding;
  while ( Myfirst != v8->_Mylast )
  {
    cx = Myfirst->size.cx;
    ptr = Myfirst->view.ptr_;
    sampleWindow.left = 0;
    sampleWindow.top = 0;
    sampleWindow.right = cx;
    sampleWindow.bottom = Myfirst->size.cy;
    WindowForView = ApplicationViewHelpers::GetWindowForView(ptr);
    WindowLongPtrW = GetWindowLongPtrW(WindowForView, -20);
    v22 = GetWindowLongPtrW(WindowForView, -16);
    AdjustWindowRectEx(&sampleWindow, v22, 0, WindowLongPtrW);
    LODWORD(WindowForView) = sampleWindow.right - sampleWindow.left - Myfirst->size.cx;
    v23 = sampleWindow.bottom - Myfirst->size.cy;
    v24 = IsHighContrast();
    v25 = MulDiv((v24 != 0) + 1, dpi, 96);
    v26 = (_DWORD)WindowForView + Myfirst->size.cx;
    v27 = Myfirst->size.cy + v25 + v23;
    while ( 1 )
    {
      v28 = 0;
      if ( v17 + v27 <= workArea.bottom && v16 - v26 >= workArea.left )
        break;
      v16 = defaultViewAnchorPoint;
      v17 = defaultViewAnchorPoint_4;
LABEL_20:
      if ( !v28 )
        goto LABEL_21;
    }
    v29 = v44->_Myfirst;
    while ( v29 != v44->_Mylast )
    {
      top = v29->top;
      right = v29->right;
      v41 = top;
      if ( __PAIR64__(right, top) == __PAIR64__(v16, v17) )
        v28 = 1;
      ++v29;
      if ( v28 )
      {
        v16 += v36;
        v17 += v37;
        goto LABEL_20;
      }
    }
LABEL_21:
    v31 = Myfirst->view.ptr_;
    finalPosition.bottom = v17 + v27;
    finalPosition.top = v17;
    finalPosition.left = v16 - v26;
    finalPosition.right = v16;
    v32 = CompactOverlayPositioner::ApplyStyleToView(
            v45,
            monitor,
            v31,
            (ViewStyleFlags)(setInitialStyle + 4),
            &finalPosition);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3FBu,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v32);
      return v33;
    }
    v16 += v36;
    v17 += v37;
    v8 = v46;
    ++Myfirst;
  }
  return 0LL;
}
