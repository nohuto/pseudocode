/*
 * XREFs of ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x180204430
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802048F0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x180204B90 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x1802042C4 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x180205D0C (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
        CompactOverlayPositioner *this,
        IObjectArray *viewArray,
        std::vector<ViewSizePair> *views)
{
  ViewSizePair *Mylast; // rdi
  ViewSizePair *i; // rbx
  IApplicationView *ptr; // rbx
  CompactOverlayPositioner *v8; // rcx
  HRESULT SizeFromView; // eax
  unsigned int cx; // edi
  const char *v11; // r9
  ViewSizePair v13; // [rsp+28h] [rbp-70h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> v14; // [rsp+38h] [rbp-60h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+48h] [rbp-50h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v16; // [rsp+60h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  CompactOverlayPositioner *count; // [rsp+A0h] [rbp+8h] OVERLAPPED BYREF
  tagSIZE viewSize; // [rsp+A8h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+B0h] [rbp+18h] BYREF

  count = this;
  Mylast = views->_Mylast;
  for ( i = views->_Myfirst; i != Mylast; ++i )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)i);
  views->_Mylast = views->_Myfirst;
  viewArray->GetCount(viewArray, (unsigned int *)&count);
  if ( !(_DWORD)count )
    return 0LL;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v14, viewArray);
  ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v14, &result);
  ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v14, &v16);
  while ( 1 )
  {
    if ( result.m_index == v16.m_index && result.m_adapter == v16.m_adapter )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v16.m_currentObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v14.m_objectArray);
      return 0LL;
    }
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
      (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
    ptr = view.ptr_;
    SizeFromView = CompactOverlayPositioner::GetSizeFromView(v8, view.ptr_, &viewSize);
    cx = SizeFromView;
    if ( SizeFromView < 0 )
      break;
    try
    {
      v13.view.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v13);
      v13.size = viewSize;
      std::vector<ViewSizePair>::push_back(views, &v13);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
    }
    catch ( ... )
    {
      viewSize.cx = wil::details::in1diag3::Return_CaughtException(
                      retaddr,
                      0x399u,
                      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                      v11);
      cx = viewSize.cx;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    ++result.m_index;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x393u,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    SizeFromView);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v16.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v14.m_objectArray);
  return cx;
}
