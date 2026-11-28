/*
 * XREFs of ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x1801E5DB4
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E6270 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801E6510 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x18006AB24 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x1801E5B14 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x1801E7898 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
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
  ObjectArrayAdapter<IApplicationView> adapter; // [rsp+30h] [rbp-68h] BYREF
  ViewSizePair v14; // [rsp+40h] [rbp-58h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v15; // [rsp+50h] [rbp-48h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v16; // [rsp+68h] [rbp-30h] BYREF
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
  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&adapter, viewArray);
  ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v15, &adapter, 0);
  ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v16, &adapter, adapter.m_count);
  while ( 1 )
  {
    if ( v15.m_index == v16.m_index && v15.m_adapter == v16.m_adapter )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v16.m_currentObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
      return 0LL;
    }
    ptr = v15.m_currentObject.ptr_;
    view.ptr_ = v15.m_currentObject.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
    SizeFromView = CompactOverlayPositioner::GetSizeFromView(v8, ptr, &viewSize);
    cx = SizeFromView;
    if ( SizeFromView < 0 )
      break;
    try
    {
      v14.view.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v14);
      v14.size = viewSize;
      std::vector<ViewSizePair>::push_back(views, &v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v14);
    }
    catch ( ... )
    {
      viewSize.cx = wil::details::in1diag3::Return_CaughtException(
                      retaddr,
                      0x3C7u,
                      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                      v11);
      cx = viewSize.cx;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    ++v15.m_index;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v15);
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3C1u,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    SizeFromView);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v16.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
  return cx;
}
