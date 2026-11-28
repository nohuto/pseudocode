/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x18041FFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x180421E4C (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1804261A0 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1804275C0 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18042847C (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x180428828 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        IApplicationView *pView,
        IAppLayoutItem **ppAdjacentView)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  const _GUID *v8; // r8
  HRESULT Instance; // eax
  SnapRegion v10; // r13d
  HRESULT v11; // eax
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rdi
  Microsoft::WRL::ComPtr<ISnappedWindow> *v14; // rsi
  ISnappedWindow *ptr; // rbx
  ISnappedWindow_vtbl *v16; // rax
  SnapRegion v17; // eax
  int v18; // eax
  int right; // r8d
  unsigned __int64 i; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v22; // rbx
  Microsoft::WRL::ComPtr<ISnappedWindow> *v23; // rcx
  unsigned __int64 j; // rdi
  const _GUID *v25; // [rsp+20h] [rbp-79h]
  Microsoft::WRL::ComPtr<ISnappedWindow> primaryWindow; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> adjacentWindow; // [rsp+38h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> window; // [rsp+40h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindowModel> windowModel; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+50h] [rbp-49h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > snappedWindows; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> complementaryEdge; // [rsp+78h] [rbp-21h] BYREF
  Geometry::CRect edgeRect; // [rsp+80h] [rbp-19h] BYREF
  Geometry::CRect primaryRect; // [rsp+90h] [rbp-9h] BYREF
  Geometry::CRect adjacentRect; // [rsp+A0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  *ppAdjacentView = 0LL;
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v6 = pView->GetMonitor(pView, (IImmersiveMonitor **)&monitor);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Cu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v6);
    goto LABEL_27;
  }
  primaryWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&primaryWindow);
  Instance = CSnappedWindow::s_CreateInstance(monitor.ptr_, pView, v8, (void **)&primaryWindow.ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Fu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
    goto LABEL_26;
  }
  v10 = primaryWindow.ptr_->GetSnapRegion(primaryWindow.ptr_);
  if ( ((v10 - 1) & 0xFFFFFFF9) == 0 )
  {
LABEL_25:
    v7 = -2147467259;
    goto LABEL_26;
  }
  windowModel.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowModel);
  v11 = CSnappedWindowModel_CreateInstance(
          0LL,
          (IApplicationViewCollection *)this->_rgPublish._celem,
          (IImmersiveMonitorManager *)this->_rgPublish._parray,
          User,
          v25,
          (void **)&windowModel.ptr_);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13Bu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v11);
    goto LABEL_35;
  }
  memset(&snappedWindows, 0, sizeof(snappedWindows));
  v12 = windowModel.ptr_->GetSnappedWindowsOnMonitor(windowModel.ptr_, monitor.ptr_, User, &snappedWindows);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13Eu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v12);
    goto LABEL_30;
  }
  parray = snappedWindows._parray;
  v14 = &snappedWindows._parray[snappedWindows._celem];
  if ( snappedWindows._parray == v14 )
  {
LABEL_20:
    if ( parray )
    {
      for ( i = 0LL; i < snappedWindows._celem; ++i )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parray[i]);
        parray = snappedWindows._parray;
      }
      CoTaskMemFree(parray);
      snappedWindows._parray = 0LL;
    }
    snappedWindows._celem = 0LL;
    snappedWindows._celemCapacity = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowModel);
    goto LABEL_25;
  }
  while ( 1 )
  {
    window.ptr_ = parray->ptr_;
    ptr = window.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&window);
    if ( !(unsigned int)SHIsSameObject_4(
                          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr,
                          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)primaryWindow.ptr_) )
      break;
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
    if ( ++parray == v14 )
    {
      parray = snappedWindows._parray;
      goto LABEL_20;
    }
  }
  adjacentWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&window);
  v16 = ptr->__vftable;
  adjacentWindow.ptr_ = ptr;
  v17 = v16->GetSnapRegion(ptr);
  if ( !SnapLayoutHelpers::HasComplementaryVerticalEdge(v10, v17, (SnapLayoutHelpers::Edge *)&complementaryEdge)
    || ((primaryWindow.ptr_->GetExtendedFramePosition(primaryWindow.ptr_, &primaryRect),
         ptr->GetExtendedFramePosition(ptr, &adjacentRect),
         v18 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(pView),
         LODWORD(complementaryEdge.ptr_) != 2)
     || (right = primaryRect.right, v18 + primaryRect.right - adjacentRect.left > (unsigned int)(2 * v18)))
    && (LODWORD(complementaryEdge.ptr_) != 3
     || (right = primaryRect.left, v18 + primaryRect.left - adjacentRect.right > (unsigned int)(2 * v18))) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
    goto LABEL_18;
  }
  edgeRect = primaryRect;
  edgeRect.right = right;
  edgeRect.left = right;
  InflateRect(&edgeRect, 1, 0);
  if ( CShellSnapComponent::_IsEdgeCompletelyOccluded(
         (CShellSnapComponent *)((char *)this - 72),
         &edgeRect,
         primaryWindow.ptr_,
         ptr) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
    parray = snappedWindows._parray;
    goto LABEL_20;
  }
  v22 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)ptr->GetAppView(
                                                    ptr,
                                                    (Microsoft::WRL::ComPtr<IApplicationView> *)&complementaryEdge);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v22);
  *ppAdjacentView = v22->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&complementaryEdge);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
  v7 = 0;
LABEL_30:
  v23 = snappedWindows._parray;
  if ( snappedWindows._parray )
  {
    for ( j = 0LL; j < snappedWindows._celem; ++j )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v23[j]);
      v23 = snappedWindows._parray;
    }
    CoTaskMemFree(v23);
    snappedWindows._parray = 0LL;
  }
  snappedWindows._celem = 0LL;
  snappedWindows._celemCapacity = 0LL;
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowModel);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&primaryWindow);
LABEL_27:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v7;
}
