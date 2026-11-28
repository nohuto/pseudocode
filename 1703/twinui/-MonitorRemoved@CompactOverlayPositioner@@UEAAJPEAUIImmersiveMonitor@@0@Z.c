/*
 * XREFs of ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x180204B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006D5E4 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180203C90 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x180204430 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x180204DEC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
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
  unsigned __int64 celem; // rbx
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

  LOBYTE(this->m_compactOverlayManager.ptr_) = availableMonitor == 0LL;
  if ( !availableMonitor )
    return 0LL;
  memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  v6 = (CompactOverlayPositioner *)((char *)this - 64);
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (CompactOverlayPositioner *)((char *)this - 64),
                                    availableMonitor,
                                    0LL,
                                    &existingCompactOverlayWindows);
  v8 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions >= 0 )
  {
    orphanedCompactOverlayViews.ptr_ = 0LL;
    celem = this->_rgPublish._celem;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orphanedCompactOverlayViews);
    v10 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, IImmersiveMonitor *, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)celem + 56LL))(
            celem,
            5LL,
            removedMonitor,
            &orphanedCompactOverlayViews);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x13Cu,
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
      v15 = 319;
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
        v15 = 325;
        goto LABEL_13;
      }
    }
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(
                                      v6,
                                      (CImmersiveMonitor *)availableMonitor);
    v8 = ViewSizeVectorFromObjectArray;
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v15 = 329;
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
    0x138u,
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
