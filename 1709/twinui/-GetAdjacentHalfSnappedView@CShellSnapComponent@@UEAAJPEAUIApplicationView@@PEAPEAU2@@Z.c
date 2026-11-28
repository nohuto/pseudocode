/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800E0380
 * Callers:
 *     ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x1800E00DC (-CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1800CCA70 (-GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlag.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DFF70 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E05E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowMo.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0640 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedW.c)
 *     ??$MakeAndInitialize@VCSnappedWindowModel@@V1@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveMonitorManager@@AEAW4SnappedWindowOcclusionModel@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindowModel@@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveMonitorManager@@AEAW4SnappedWindowOcclusionModel@@@Z @ 0x1800E06A4 (--$MakeAndInitialize@VCSnappedWindowModel@@V1@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E0820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x1803EC438 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1803F0708 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803F1920 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        IApplicationView *pView,
        IAppLayoutItem **ppAdjacentView)
{
  IApplicationView_vtbl *v5; // rax
  HRESULT v7; // eax
  const _GUID *v8; // r8
  HRESULT v9; // ebx
  HRESULT Instance; // eax
  SnapRegion v11; // r13d
  HRESULT v12; // eax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  ISnappedWindow *ptr; // rcx
  void (*Release)(void); // rax
  HRESULT (__fastcall *GetSnappedWindowsOnMonitor)(ISnappedWindowModel *, IImmersiveMonitor *, SnappedWindowFlags, CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *); // rax
  HRESULT SnappedWindowsOnMonitor; // eax
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rdi
  Microsoft::WRL::ComPtr<ISnappedWindow> *v20; // rsi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel> *v21; // rcx
  void (*v22)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow> *v23; // rcx
  void (*v24)(void); // rax
  IImmersiveMonitor *v25; // rcx
  ISnappedWindow *v27; // rbx
  IUnknown v28; // rax
  SnapRegion v29; // eax
  int v30; // eax
  int left; // r8d
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v32; // rbx
  Microsoft::WRL::ComPtr<ISnappedWindow> *v33; // rcx
  unsigned __int64 j; // rdi
  unsigned __int64 i; // rbx
  Microsoft::WRL::ComPtr<ISnappedWindow> adjacentWindow; // [rsp+30h] [rbp-79h] BYREF
  SnapLayoutHelpers::Edge complementaryEdge; // [rsp+38h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> primaryWindow; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> window; // [rsp+48h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindowModel> windowModel; // [rsp+50h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+58h] [rbp-51h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > snappedWindows; // [rsp+60h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v43; // [rsp+80h] [rbp-29h] BYREF
  Geometry::CRect primaryRect; // [rsp+90h] [rbp-19h] BYREF
  Geometry::CRect edgeRect; // [rsp+A0h] [rbp-9h] BYREF
  Geometry::CRect adjacentRect; // [rsp+B0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  *ppAdjacentView = 0LL;
  v5 = pView->__vftable;
  monitor.ptr_ = 0LL;
  v7 = v5->GetMonitor(pView, &monitor.ptr_);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Cu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v7);
    goto LABEL_25;
  }
  primaryWindow.ptr_ = 0LL;
  Instance = CSnappedWindow::s_CreateInstance(monitor.ptr_, pView, v8, (void **)&primaryWindow.ptr_);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Fu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
    goto LABEL_22;
  }
  v11 = primaryWindow.ptr_->GetSnapRegion(primaryWindow.ptr_);
  if ( ((v11 - 1) & 0xFFFFFFF9) == 0 )
  {
LABEL_21:
    v9 = -2147467259;
    goto LABEL_22;
  }
  window.ptr_ = (ISnappedWindow *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
  *(_QWORD *)&primaryRect.left = *(_QWORD *)&this->gap10;
  complementaryEdge = TraceLogging;
  v43.ptr_ = 0LL;
  windowModel.ptr_ = 0LL;
  adjacentWindow.ptr_ = 0LL;
  v12 = Microsoft::WRL::Details::MakeAndInitialize<CSnappedWindowModel,CSnappedWindowModel,IApplicationView * &,IApplicationViewCollection * &,IImmersiveMonitorManager * &,enum SnappedWindowOcclusionModel &>(
          (CSnappedWindowModel **)&adjacentWindow,
          (IApplicationView **)&v43,
          (IApplicationViewCollection **)&primaryRect,
          (IImmersiveMonitorManager **)&window,
          (SnappedWindowOcclusionModel *)&complementaryEdge);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA5u,
      "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
  }
  else
  {
    QueryInterface = adjacentWindow.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel> *)adjacentWindow.ptr_,
                    &GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
                    (void **)&windowModel.ptr_);
    else
      Interface = QueryInterface(
                    adjacentWindow.ptr_,
                    &GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
                    (void **)&windowModel.ptr_);
    v9 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA6u,
        "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        Interface);
    ptr = adjacentWindow.ptr_;
    if ( adjacentWindow.ptr_ )
    {
      adjacentWindow.ptr_ = 0LL;
      Release = (void (*)(void))ptr->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel> *)ptr);
      else
        Release();
    }
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13Bu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v9);
    goto LABEL_55;
  }
  memset(&snappedWindows, 0, sizeof(snappedWindows));
  GetSnappedWindowsOnMonitor = windowModel.ptr_->GetSnappedWindowsOnMonitor;
  if ( (char *)GetSnappedWindowsOnMonitor == (char *)CSnappedWindowModel::GetSnappedWindowsOnMonitor )
    SnappedWindowsOnMonitor = CSnappedWindowModel::GetSnappedWindowsOnMonitor(
                                (CSnappedWindowModel *)windowModel.ptr_,
                                monitor.ptr_,
                                User,
                                (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&snappedWindows);
  else
    SnappedWindowsOnMonitor = GetSnappedWindowsOnMonitor(windowModel.ptr_, monitor.ptr_, User, &snappedWindows);
  v9 = SnappedWindowsOnMonitor;
  if ( SnappedWindowsOnMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13Eu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      SnappedWindowsOnMonitor);
    goto LABEL_50;
  }
  parray = snappedWindows._parray;
  v20 = &snappedWindows._parray[snappedWindows._celem];
  if ( snappedWindows._parray == v20 )
  {
LABEL_17:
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
    v21 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel> *)windowModel.ptr_;
    snappedWindows._celem = 0LL;
    snappedWindows._celemCapacity = 0LL;
    if ( windowModel.ptr_ )
    {
      windowModel.ptr_ = 0LL;
      v22 = (void (*)(void))v21->Release;
      if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release(v21);
      else
        v22();
    }
    goto LABEL_21;
  }
  while ( 1 )
  {
    window.ptr_ = parray->ptr_;
    v27 = window.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&window);
    if ( !SHIsSameObject_4(v27, primaryWindow.ptr_) )
      break;
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
    if ( ++parray == v20 )
    {
      parray = snappedWindows._parray;
      goto LABEL_17;
    }
  }
  adjacentWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&window);
  v28.__vftable = (IUnknown_vtbl *)v27->__vftable;
  adjacentWindow.ptr_ = v27;
  v29 = ((unsigned int (__fastcall *)(ISnappedWindow *))v28.__vftable[3].QueryInterface)(v27);
  if ( !SnapLayoutHelpers::HasComplementaryVerticalEdge(v11, v29, &complementaryEdge)
    || ((primaryWindow.ptr_->GetExtendedFramePosition(primaryWindow.ptr_, &primaryRect),
         v27->GetExtendedFramePosition(v27, &adjacentRect),
         v30 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(pView),
         left = primaryRect.left,
         complementaryEdge != TraceLogging)
     || v30 + primaryRect.right - adjacentRect.left > (unsigned int)(2 * v30))
    && (complementaryEdge != (TraceLogging|Telemetry)
     || v30 + primaryRect.left - adjacentRect.right > (unsigned int)(2 * v30)) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
    goto LABEL_44;
  }
  edgeRect = primaryRect;
  if ( complementaryEdge == TraceLogging )
    left = primaryRect.right;
  edgeRect.right = left;
  edgeRect.left = left;
  InflateRect(&edgeRect, 1, 0);
  if ( CShellSnapComponent::_IsEdgeCompletelyOccluded(
         (CShellSnapComponent *)((char *)this - 96),
         &edgeRect,
         primaryWindow.ptr_,
         v27) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
    parray = snappedWindows._parray;
    goto LABEL_17;
  }
  v32 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)v27->GetAppView(v27, (Microsoft::WRL::ComPtr<IApplicationView> *)&v43);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v32);
  *ppAdjacentView = v32->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentWindow);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
  v9 = 0;
LABEL_50:
  v33 = snappedWindows._parray;
  if ( snappedWindows._parray )
  {
    for ( j = 0LL; j < snappedWindows._celem; ++j )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v33[j]);
      v33 = snappedWindows._parray;
    }
    CoTaskMemFree(v33);
    snappedWindows._parray = 0LL;
  }
  snappedWindows._celem = 0LL;
  snappedWindows._celemCapacity = 0LL;
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowModel);
LABEL_22:
  v23 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow> *)primaryWindow.ptr_;
  if ( primaryWindow.ptr_ )
  {
    primaryWindow.ptr_ = 0LL;
    v24 = (void (*)(void))v23->Release;
    if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release(v23);
    else
      v24();
  }
LABEL_25:
  v25 = monitor.ptr_;
  if ( monitor.ptr_ )
  {
    monitor.ptr_ = 0LL;
    v25->Release(v25);
  }
  return (unsigned int)v9;
}
