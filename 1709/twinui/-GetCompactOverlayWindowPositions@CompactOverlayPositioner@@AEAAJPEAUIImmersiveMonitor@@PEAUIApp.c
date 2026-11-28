/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1801E5410
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1801E48EC (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801E6510 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1801E7390 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x18006AB24 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x1801E3D10 (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *ignoreView,
        std::vector<Geometry::CRect> *positions)
{
  IShellPositionerManager *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IApplicationView *v10; // rbx
  HRESULT v11; // eax
  unsigned __int64 v12; // rdx
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IObjectArray> compactOverlayViews; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> viewPosition; // [rsp+40h] [rbp-59h] BYREF
  unsigned int count; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp-49h] BYREF
  ObjectArrayAdapter<IApplicationView> adapter; // [rsp+58h] [rbp-41h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v20; // [rsp+68h] [rbp-31h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v21; // [rsp+80h] [rbp-19h] BYREF
  CompactOverlayPositioner::GetCompactOverlayWindowPositions::__l38::<lambda_cb206dd9c5eb19273a0795a3e707fcc3> functor; // [rsp+98h] [rbp-1h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+Fh]
  Geometry::CRect positionRect; // [rsp+B0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v23 = -2LL;
  positions->_Mylast = positions->_Myfirst;
  if ( !monitor )
    return 0LL;
  compactOverlayViews.ptr_ = 0LL;
  ptr = this->m_shellPositionerManager.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&compactOverlayViews);
  v8 = ptr->GetViewsForPositioner(ptr, SPT_COMPACTOVERLAY, monitor, &compactOverlayViews.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x372u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v8);
    goto LABEL_20;
  }
  compactOverlayViews.ptr_->GetCount(compactOverlayViews.ptr_, &count);
  if ( !count )
  {
LABEL_21:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&compactOverlayViews);
    return 0LL;
  }
  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&adapter, compactOverlayViews.ptr_);
  ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v20, &adapter, 0);
  ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v21, &adapter, adapter.m_count);
  while ( 1 )
  {
    if ( v20.m_index == v21.m_index && v20.m_adapter == v21.m_adapter )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21.m_currentObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v20.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
      goto LABEL_21;
    }
    v10 = v20.m_currentObject.ptr_;
    view.ptr_ = v20.m_currentObject.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
    if ( ignoreView
      && (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)v10,
                         ignoreView) )
    {
      goto LABEL_14;
    }
    viewPosition.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&viewPosition);
    v11 = v10->GetPosition(v10, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&viewPosition.ptr_);
    v9 = v11;
    if ( v11 < 0 )
      break;
    *(_QWORD *)&positionRect.left = 0LL;
    *(_QWORD *)&positionRect.right = 0LL;
    v11 = viewPosition.ptr_->GetRect(viewPosition.ptr_, &positionRect);
    v9 = v11;
    if ( v11 < 0 )
    {
      v13 = 897;
      goto LABEL_19;
    }
    functor.positions = positions;
    functor.positionRect = &positionRect;
    v11 = wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(&functor, v12);
    v9 = v11;
    if ( v11 < 0 )
    {
      v13 = 901;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&viewPosition);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    ++v20.m_index;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v20);
  }
  v13 = 894;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v11);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&viewPosition);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v20.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
LABEL_20:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&compactOverlayViews);
  return v9;
}
