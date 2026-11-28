/*
 * XREFs of ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x180456500
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18007AF58 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x180458C84 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x18045D238 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800FE238 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ @ 0x180189BC8 (--1Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x18041FC94 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x180457384 (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x1804581D4 (-GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::CleanupBackgroundViews(
        TabletModePositioner *this,
        IObjectArray *operableViewArray,
        ViewOperationFlags operationFlags)
{
  char v3; // r14
  int Service; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  IApplicationView *ptr; // rdi
  HRESULT inited; // eax
  unsigned int v10; // edx
  IApplicationViewOperation *v11; // rbx
  wil::ReportingKind v12; // edx
  unsigned __int64 v13; // r8
  Microsoft::WRL::ComPtr<IApplicationViewOperation> operation; // [rsp+20h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+28h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-39h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+38h] [rbp-31h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> v19; // [rsp+50h] [rbp-19h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v20; // [rsp+60h] [rbp-9h] BYREF
  APPLICATION_VIEW_DATA_UPDATE updatedViewData; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  viewArray.ptr_ = 0LL;
  v3 = operationFlags;
  if ( operableViewArray )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::operator=(&viewArray, operableViewArray);
LABEL_9:
    ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v19, viewArray.ptr_);
    ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v19, &result);
    ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v19, &v20);
    while ( 1 )
    {
      if ( result.m_index == v20.m_index && result.m_adapter == v20.m_adapter )
      {
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&v20);
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&result);
        ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)&v19);
        v6 = 0;
        goto LABEL_23;
      }
      ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
        (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
      ptr = view.ptr_;
      if ( !this->m_appLayout.ptr_->ContainsView(this->m_appLayout.ptr_, view.ptr_) )
        break;
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      ++result.m_index;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
    }
    operation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
    inited = TabletModePositioner::CreateAndInitApplicationViewOperation(&operation.ptr_);
    if ( inited >= 0 )
    {
      v11 = operation.ptr_;
      operation.ptr_->SetVisibility(operation.ptr_, 0);
      if ( (v3 & 1) != 0 )
      {
        ImmersiveApplicationLayout::InitAppViewData(&updatedViewData.newData, v12, v13);
        updatedViewData.newData.userInteractionMode = UIM_TOUCH;
        updatedViewData.option = AVDUO_ENSURESIZECHANGED;
        v11->SetViewStateData(v11, &updatedViewData);
      }
      inited = ptr->ApplyOperation(ptr, v11);
      if ( inited >= 0 )
        goto LABEL_20;
      v10 = 1578;
    }
    else
    {
      v10 = 1565;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", inited);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
    goto LABEL_21;
  }
  operation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&operation.ptr_);
  v6 = Service;
  if ( Service >= 0 )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
    Service = TabletModePositioner::GetOperableViews(this, (IImmersiveMonitor *)operation.ptr_, &viewArray.ptr_);
    v6 = Service;
    if ( Service >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
      goto LABEL_9;
    }
    v7 = 1554;
  }
  else
  {
    v7 = 1553;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    Service);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
LABEL_23:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  return v6;
}
