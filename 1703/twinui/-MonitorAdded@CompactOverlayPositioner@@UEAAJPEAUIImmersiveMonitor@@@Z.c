/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802048F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006D5E4 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x180204430 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x180204DEC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorAdded(CompactOverlayPositioner *this, IImmersiveMonitor *monitor)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  unsigned __int64 celem; // rbx
  HRESULT v8; // eax
  CompactOverlayPositioner *v9; // rcx
  unsigned int v10; // edi
  HRESULT ViewSizeVectorFromObjectArray; // eax
  ViewSizePair *Mylast; // rbx
  unsigned int v13; // edx
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v15; // rsi
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v16; // rdi
  std::vector<ViewSizePair> views; // [rsp+38h] [rbp-19h] BYREF
  __int64 monitorDpi; // [rsp+50h] [rbp-1h]
  int v19; // [rsp+58h] [rbp+7h] BYREF
  std::vector<Geometry::CRect> emptySet; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE monitorRect[24]; // [rsp+78h] [rbp+27h] OVERLAPPED BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  emptySet._Myfirst = (Geometry::CRect *)-2LL;
  if ( LOBYTE(this->m_compactOverlayManager.ptr_) )
  {
    LOBYTE(this->m_compactOverlayManager.ptr_) = 0;
    *(_OWORD *)&monitorRect[8] = 0LL;
    v4 = monitor->GetDisplayRect(monitor, (tagRECT *)&monitorRect[8]);
    if ( v4 < 0 )
    {
      v5 = 343;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v5,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v4);
      return (unsigned int)v4;
    }
    if ( *(_DWORD *)&monitorRect[16] - *(_DWORD *)&monitorRect[8] != LODWORD(this->m_shellPositionerManager.ptr_)
      || *(_DWORD *)&monitorRect[20] - *(_DWORD *)&monitorRect[12] != HIDWORD(this->m_shellPositionerManager.ptr_) )
    {
      goto LABEL_10;
    }
    v4 = monitor->GetEffectiveDpi(monitor, (unsigned int *)&v19, (unsigned int *)&views);
    if ( v4 < 0 )
    {
      v5 = 352;
      goto LABEL_4;
    }
    if ( v19 != LODWORD(this->m_viewCollection.ptr_) )
    {
LABEL_10:
      views._Myfirst = 0LL;
      celem = this->_rgPublish._celem;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&views);
      v8 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD, std::vector<ViewSizePair> *))(*(_QWORD *)celem + 56LL))(
             celem,
             5LL,
             0LL,
             &views);
      v10 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x169u,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v8);
LABEL_24:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&views);
        return v10;
      }
      *(_OWORD *)&views._Mylast = 0LL;
      monitorDpi = 0LL;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
                                        v9,
                                        (IObjectArray *)views._Myfirst,
                                        (std::vector<ViewSizePair> *)&views._Mylast);
      v10 = ViewSizeVectorFromObjectArray;
      Mylast = views._Mylast;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v13 = 364;
LABEL_19:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          ViewSizeVectorFromObjectArray);
LABEL_20:
        if ( Mylast )
        {
          v15 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast;
          if ( Mylast != views._Myend )
          {
            do
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
              v15 += 2;
            }
            while ( v15 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)views._Myend );
          }
          operator delete(Mylast);
          *(_OWORD *)&views._Mylast = 0LL;
          monitorDpi = 0LL;
        }
        goto LABEL_24;
      }
      if ( views._Myend - views._Mylast )
      {
        *(_OWORD *)&emptySet._Mylast = 0LL;
        *(_QWORD *)monitorRect = 0LL;
        v14 = CompactOverlayPositioner::MoveViewsToMonitor(
                (CompactOverlayPositioner *)((char *)this - 64),
                monitor,
                (std::vector<ViewSizePair> *)&views._Mylast,
                (std::vector<Geometry::CRect> *)&emptySet._Mylast,
                0);
        v10 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x171u,
            "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v14);
          goto LABEL_20;
        }
      }
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(
                                        (CompactOverlayPositioner *)((char *)this - 64),
                                        (CImmersiveMonitor *)monitor);
      v10 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v13 = 373;
        goto LABEL_19;
      }
      if ( Mylast )
      {
        v16 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast;
        if ( Mylast != views._Myend )
        {
          do
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
            v16 += 2;
          }
          while ( v16 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)views._Myend );
        }
        operator delete(Mylast);
        *(_OWORD *)&views._Mylast = 0LL;
        monitorDpi = 0LL;
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&views);
    }
  }
  return 0LL;
}
