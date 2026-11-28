/*
 * XREFs of ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801E6510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004CCD0 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1801E5410 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x1801E5DB4 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x1801E676C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorRemoved(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *removedMonitor,
        IImmersiveMonitor *availableMonitor)
{
  CompactOverlayPositioner *v6; // r15
  HRESULT CompactOverlayWindowPositions; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  HRESULT v10; // eax
  CompactOverlayPositioner *v11; // rcx
  HRESULT ViewSizeVectorFromObjectArray; // eax
  ViewSizePair *Mylast; // rsi
  ViewSizePair *Myfirst; // rdi
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v16; // r14
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v18; // rbx
  std::vector<ViewSizePair> views; // [rsp+38h] [rbp-38h] BYREF
  std::vector<Geometry::CRect> existingCompactOverlayWindows; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> orphanedCompactOverlayViews; // [rsp+90h] [rbp+20h] BYREF

  LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::IShellPositionerViewHandoff::IUnknown::__vftable) = availableMonitor == 0LL;
  if ( !availableMonitor )
    return 0LL;
  memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  v6 = (CompactOverlayPositioner *)((char *)this - 88);
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (CompactOverlayPositioner *)((char *)this - 88),
                                    availableMonitor,
                                    0LL,
                                    &existingCompactOverlayWindows);
  v8 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions >= 0 )
  {
    orphanedCompactOverlayViews.ptr_ = 0LL;
    v9 = *(_QWORD *)&this->gap10;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orphanedCompactOverlayViews);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, IImmersiveMonitor *, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)v9 + 56LL))(
            v9,
            5LL,
            removedMonitor,
            &orphanedCompactOverlayViews);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x135u,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v10);
LABEL_17:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orphanedCompactOverlayViews);
      goto LABEL_18;
    }
    memset(&views, 0, sizeof(views));
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
                                      v11,
                                      orphanedCompactOverlayViews.ptr_,
                                      &views);
    v8 = ViewSizeVectorFromObjectArray;
    Mylast = views._Mylast;
    Myfirst = views._Myfirst;
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v15 = 312;
      goto LABEL_13;
    }
    if ( views._Mylast - views._Myfirst )
    {
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::MoveViewsToMonitor(
                                        v6,
                                        availableMonitor,
                                        &views,
                                        &existingCompactOverlayWindows,
                                        0);
      v8 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v15 = 318;
        goto LABEL_13;
      }
    }
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(
                                      v6,
                                      (CImmersiveMonitor *)availableMonitor);
    v8 = ViewSizeVectorFromObjectArray;
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v15 = 322;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        ViewSizeVectorFromObjectArray);
      if ( Myfirst )
      {
        v16 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Myfirst;
        if ( Myfirst != Mylast )
        {
          do
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
            v16 += 2;
          }
          while ( v16 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast );
        }
        operator delete(Myfirst);
        memset(&views, 0, sizeof(views));
      }
      goto LABEL_17;
    }
    if ( Myfirst )
    {
      v18 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Myfirst;
      if ( Myfirst != Mylast )
      {
        do
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
          v18 += 2;
        }
        while ( v18 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast );
      }
      operator delete(Myfirst);
      memset(&views, 0, sizeof(views));
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orphanedCompactOverlayViews);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x131u,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    CompactOverlayWindowPositions);
LABEL_18:
  if ( existingCompactOverlayWindows._Myfirst )
  {
    operator delete(existingCompactOverlayWindows._Myfirst);
    memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  }
  return v8;
}
