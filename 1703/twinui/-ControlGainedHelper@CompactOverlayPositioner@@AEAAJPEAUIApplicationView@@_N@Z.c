/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180203160
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180202F30 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x1802035B4 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180204700 (-InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x180203948 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180203C90 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x180204DEC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x1802052B8 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x180205D0C (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        bool setInitialStyle)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // edx
  const char *v9; // r9
  HRESULT CompactOverlayWindowPositions; // eax
  HRESULT v11; // r14d
  ViewSizePair *v12; // rdi
  ViewSizePair *j; // rsi
  HRESULT v14; // eax
  ViewSizePair *k; // rsi
  HWND__ *WindowForView; // rax
  ViewSizePair *v18; // rdi
  ViewSizePair *m; // rsi
  ViewSizePair *Myfirst; // rdi
  ViewSizePair *i; // rsi
  Geometry::CSize appSize; // [rsp+30h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-A0h] BYREF
  std::vector<ViewSizePair> viewCollection; // [rsp+40h] [rbp-98h] BYREF
  std::vector<Geometry::CRect> existingCompactOverlayWindows; // [rsp+58h] [rbp-80h] BYREF
  int hasSizeHint; // [rsp+70h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+74h] [rbp-64h]
  ViewSizePair v28; // [rsp+78h] [rbp-60h] BYREF
  __int64 v29; // [rsp+88h] [rbp-50h]
  Geometry::CRect monitorArea; // [rsp+90h] [rbp-48h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  v29 = -2LL;
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v6 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 778;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v6);
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return v7;
  }
  appSize = 0LL;
  v6 = this->GetPreferredSizeForView(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil>,1,0>,
         view,
         &appSize,
         &hasSizeHint);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 784;
    goto LABEL_5;
  }
  if ( !hasSizeHint || appSize.cx <= 0 || appSize.cy <= 0 )
  {
    monitorArea = 0LL;
    v6 = monitor.ptr_->GetDisplayRect(monitor.ptr_, &monitorArea);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 789;
      goto LABEL_5;
    }
    appSize.cx = (monitorArea.right - monitorArea.left) / 4;
    appSize.cy = (monitorArea.bottom - monitorArea.top) / 4;
  }
  v6 = CompactOverlayPositioner::ResizeToMonitorConstraints(this, monitor.ptr_, &appSize);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 793;
    goto LABEL_5;
  }
  memset(&viewCollection, 0, sizeof(viewCollection));
  try
  {
    v28.view.ptr_ = view;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v28);
    v28.size = appSize.tagSIZE;
    std::vector<ViewSizePair>::push_back(&viewCollection, &v28);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v28);
  }
  catch ( ... )
  {
    v27 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x321u,
            "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v9);
    Myfirst = viewCollection._Myfirst;
    if ( viewCollection._Myfirst )
    {
      for ( i = viewCollection._Myfirst; i != viewCollection._Mylast; ++i )
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)i);
      operator delete(Myfirst);
      memset(&viewCollection, 0, sizeof(viewCollection));
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return v27;
  }
  memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    this,
                                    monitor.ptr_,
                                    view,
                                    &existingCompactOverlayWindows);
  v11 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x324u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      CompactOverlayWindowPositions);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v12 = viewCollection._Myfirst;
    if ( !viewCollection._Myfirst )
      goto LABEL_29;
    for ( j = viewCollection._Myfirst; j != viewCollection._Mylast; ++j )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)j);
LABEL_28:
    operator delete(v12);
    memset(&viewCollection, 0, sizeof(viewCollection));
LABEL_29:
    v7 = v11;
    goto LABEL_30;
  }
  v14 = CompactOverlayPositioner::MoveViewsToMonitor(
          this,
          monitor.ptr_,
          &viewCollection,
          &existingCompactOverlayWindows,
          setInitialStyle);
  v11 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x325u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v14);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v12 = viewCollection._Myfirst;
    if ( !viewCollection._Myfirst )
      goto LABEL_29;
    for ( k = viewCollection._Myfirst; k != viewCollection._Mylast; ++k )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)k);
    goto LABEL_28;
  }
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, view, WindowForView);
  if ( existingCompactOverlayWindows._Myfirst )
  {
    operator delete(existingCompactOverlayWindows._Myfirst);
    memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  }
  v18 = viewCollection._Myfirst;
  if ( viewCollection._Myfirst )
  {
    for ( m = viewCollection._Myfirst; m != viewCollection._Mylast; ++m )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)m);
    operator delete(v18);
    memset(&viewCollection, 0, sizeof(viewCollection));
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return 0LL;
}
