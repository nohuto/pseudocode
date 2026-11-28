/*
 * XREFs of ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x18041BC68
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x1800538F8 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x18041E428 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180422CE4 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800CCACC (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800CCAF8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD5FC (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD69C (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x1803EA670 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18041CB3C (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18041D974 (-GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z.c)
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
  Microsoft::WRL::ComPtr<IApplicationViewOperation> operation; // [rsp+20h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+28h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-39h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+38h] [rbp-31h] BYREF
  ObjectArrayAdapter<IApplicationView> v17; // [rsp+50h] [rbp-19h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v18; // [rsp+60h] [rbp-9h] BYREF
  APPLICATION_VIEW_DATA_UPDATE updatedViewData; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  viewArray.ptr_ = 0LL;
  v3 = operationFlags;
  if ( operableViewArray )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::operator=(&viewArray, operableViewArray);
LABEL_9:
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&v17, viewArray.ptr_);
    ObjectArrayAdapter<IApplicationView>::begin(&v17, &result);
    ObjectArrayAdapter<IApplicationView>::end(&v17, &v18);
    while ( 1 )
    {
      if ( result.m_index == v18.m_index && result.m_adapter == v18.m_adapter )
      {
        ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v18);
        ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&result);
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&v17);
        v6 = 0;
        goto LABEL_23;
      }
      ObjectArrayAdapter<IApplicationView>::Iterator::operator*(&result, &view);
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
        updatedViewData.newData.presentationMode = VPM_DESKTOP;
        updatedViewData.newData.viewMode = AVM_DEFAULT;
        memset((void *)&updatedViewData, 0, 20);
        updatedViewData.newData.allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
        updatedViewData.newData.userInteractionMode = UIM_TOUCH;
        updatedViewData.option = AVDUO_ENSURESIZECHANGED;
        v11->SetViewStateData(v11, &updatedViewData);
      }
      inited = ptr->ApplyOperation(ptr, v11);
      if ( inited >= 0 )
        goto LABEL_20;
      v10 = 1557;
    }
    else
    {
      v10 = 1544;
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
    v7 = 1533;
  }
  else
  {
    v7 = 1532;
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
