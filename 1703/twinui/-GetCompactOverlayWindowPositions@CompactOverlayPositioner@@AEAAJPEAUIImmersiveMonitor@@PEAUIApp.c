/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180203C90
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180203160 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x180204B90 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x18020257C (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ignoreView,
        std::vector<Geometry::CRect> *positions)
{
  IShellPositionerManager *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IApplicationView *v10; // rbx
  HRESULT v11; // eax
  unsigned __int64 v12; // rdx
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IObjectArray> compactOverlayViews; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> viewPosition; // [rsp+38h] [rbp-51h] BYREF
  unsigned int count; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+48h] [rbp-41h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+50h] [rbp-39h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> v20; // [rsp+68h] [rbp-21h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v21; // [rsp+78h] [rbp-11h] BYREF
  CompactOverlayPositioner::GetCompactOverlayWindowPositions::__l38::<lambda_cb206dd9c5eb19273a0795a3e707fcc3> functor; // [rsp+90h] [rbp+7h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+17h]
  Geometry::CRect positionRect; // [rsp+A8h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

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
      0x344u,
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
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v20, compactOverlayViews.ptr_);
  ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v20, &result);
  ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v20, &v21);
  while ( 1 )
  {
    if ( result.m_index == v21.m_index && result.m_adapter == v21.m_adapter )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21.m_currentObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v20.m_objectArray);
      goto LABEL_21;
    }
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
      (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
    v10 = view.ptr_;
    if ( ignoreView
      && (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view.ptr_,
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
      v13 = 851;
      goto LABEL_19;
    }
    functor.positions = positions;
    functor.positionRect = &positionRect;
    v11 = wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(&functor, v12);
    v9 = v11;
    if ( v11 < 0 )
    {
      v13 = 855;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&viewPosition);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    ++result.m_index;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
  }
  v13 = 848;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v11);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&viewPosition);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v20.m_objectArray);
LABEL_20:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&compactOverlayViews);
  return v9;
}
