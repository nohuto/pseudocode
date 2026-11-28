/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1801E48EC
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1801E46A0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x1801E4D40 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1801E6090 (-InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x1801E50D8 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1801E5410 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x1801E676C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x1801E6BB8 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x1801E7898 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        IApplicationView *view)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // edx
  const char *v7; // r9
  HRESULT CompactOverlayWindowPositions; // eax
  HRESULT v9; // r15d
  ViewSizePair *v10; // rdi
  ViewSizePair *j; // rsi
  HRESULT v12; // eax
  ViewSizePair *k; // rsi
  HWND__ *WindowForView; // rax
  ViewSizePair *v16; // rdi
  ViewSizePair *m; // rsi
  ViewSizePair *Myfirst; // rdi
  ViewSizePair *i; // rsi
  Geometry::CSize appSize; // [rsp+30h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-90h] BYREF
  std::vector<ViewSizePair> viewCollection; // [rsp+40h] [rbp-88h] BYREF
  std::vector<Geometry::CRect> existingCompactOverlayWindows; // [rsp+58h] [rbp-70h] BYREF
  int hasSizeHint; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v25; // [rsp+74h] [rbp-54h]
  ViewSizePair v26; // [rsp+78h] [rbp-50h] BYREF
  __int64 v27; // [rsp+88h] [rbp-40h]
  Geometry::CRect monitorArea; // [rsp+90h] [rbp-38h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  v27 = -2LL;
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v4 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 824;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v4);
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return v5;
  }
  appSize = 0LL;
  v4 = this->GetPreferredSizeForView(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
         view,
         &appSize,
         &hasSizeHint);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 830;
    goto LABEL_5;
  }
  if ( !hasSizeHint || appSize.cx <= 0 || appSize.cy <= 0 )
  {
    monitorArea = 0LL;
    v4 = monitor.ptr_->GetDisplayRect(monitor.ptr_, &monitorArea);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 835;
      goto LABEL_5;
    }
    appSize.cx = (monitorArea.right - monitorArea.left) / 4;
    appSize.cy = (monitorArea.bottom - monitorArea.top) / 4;
  }
  v4 = CompactOverlayPositioner::ResizeToMonitorConstraints(this, monitor.ptr_, &appSize);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 839;
    goto LABEL_5;
  }
  memset(&viewCollection, 0, sizeof(viewCollection));
  try
  {
    v26.view.ptr_ = view;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v26);
    v26.size = appSize.tagSIZE;
    std::vector<ViewSizePair>::push_back(&viewCollection, &v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v26);
  }
  catch ( ... )
  {
    v25 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x34Fu,
            "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v7);
    Myfirst = viewCollection._Myfirst;
    if ( viewCollection._Myfirst )
    {
      for ( i = viewCollection._Myfirst; i != viewCollection._Mylast; ++i )
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)i);
      operator delete(Myfirst);
      memset(&viewCollection, 0, sizeof(viewCollection));
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return v25;
  }
  memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    this,
                                    monitor.ptr_,
                                    view,
                                    &existingCompactOverlayWindows);
  v9 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x352u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      CompactOverlayWindowPositions);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v10 = viewCollection._Myfirst;
    if ( !viewCollection._Myfirst )
      goto LABEL_29;
    for ( j = viewCollection._Myfirst; j != viewCollection._Mylast; ++j )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)j);
LABEL_28:
    operator delete(v10);
    memset(&viewCollection, 0, sizeof(viewCollection));
LABEL_29:
    v5 = v9;
    goto LABEL_30;
  }
  v12 = CompactOverlayPositioner::MoveViewsToMonitor(
          this,
          monitor.ptr_,
          &viewCollection,
          &existingCompactOverlayWindows,
          1);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x353u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v12);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    v10 = viewCollection._Myfirst;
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
  v16 = viewCollection._Myfirst;
  if ( viewCollection._Myfirst )
  {
    for ( m = viewCollection._Myfirst; m != viewCollection._Mylast; ++m )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)m);
    operator delete(v16);
    memset(&viewCollection, 0, sizeof(viewCollection));
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return 0LL;
}
