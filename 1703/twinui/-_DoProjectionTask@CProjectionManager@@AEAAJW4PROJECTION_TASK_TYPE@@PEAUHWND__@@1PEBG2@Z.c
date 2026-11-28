/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1803C6220
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&___ptr64_1__1_::Invoke @ 0x1803C3F20 (Microsoft--WRL--Details--InvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180021B70 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180021BB4 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180021BEC (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180021CC8 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B083C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??$TraceDbgMsg@AEAY0DP@$$CBGAEAW4ScreenMode@CProjectionManager@@@ProjectionManagerTelemetry@@SAXAEAY0DP@$$CBGAEAW4ScreenMode@CProjectionManager@@@Z @ 0x1803C0F68 (--$TraceDbgMsg@AEAY0DP@$$CBGAEAW4ScreenMode@CProjectionManager@@@ProjectionManagerTelemetry@@SAX.c)
 *     ??$TraceDbgMsg@AEAY0ED@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0ED@$$CBG@Z @ 0x1803C112C (--$TraceDbgMsg@AEAY0ED@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0ED@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1803C12F0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0EK@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0EK@$$CBGAEAPEAUHWND__@@@Z @ 0x1803C1674 (--$TraceDbgMsg@AEAY0EK@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0EK@$$CBGAEAPEAUH.c)
 *     ??$TraceDbgMsg@AEAY0EP@$$CBGAEAW4ScreenMode@CProjectionManager@@@ProjectionManagerTelemetry@@SAXAEAY0EP@$$CBGAEAW4ScreenMode@CProjectionManager@@@Z @ 0x1803C1838 (--$TraceDbgMsg@AEAY0EP@$$CBGAEAW4ScreenMode@CProjectionManager@@@ProjectionManagerTelemetry@@SAX.c)
 *     ??$TraceDbgMsg@AEAY0FH@$$CBGAEAJ@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBGAEAJ@Z @ 0x1803C1D84 (--$TraceDbgMsg@AEAY0FH@$$CBGAEAJ@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBGAEAJ@Z.c)
 *     ??$TraceDbgMsg@AEAY0FI@$$CBGAEAJ@ProjectionManagerTelemetry@@SAXAEAY0FI@$$CBGAEAJ@Z @ 0x1803C1F5C (--$TraceDbgMsg@AEAY0FI@$$CBGAEAJ@ProjectionManagerTelemetry@@SAXAEAY0FI@$$CBGAEAJ@Z.c)
 *     ??$TraceDbgMsg@AEAY0HH@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0HH@$$CBGAEAPEAUHWND__@@@Z @ 0x1803C28F4 (--$TraceDbgMsg@AEAY0HH@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0HH@$$CBGAEAPEAUH.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x1803C2EF0 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1803C4A74 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803C6808 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1803C7350 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1803C78AC (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1803C7920 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1803C7A10 (-_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1803C87A4 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1803C8B58 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1804C55FC (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoProjectionTask(
        CProjectionManager *this,
        unsigned __int32 taskType,
        HWND__ *hwndTarget,
        HWND__ *hwndAnchor,
        wchar_t *pszDisplayInstanceId,
        wchar_t *pszAEPDeviceIdToDisconnect)
{
  HRESULT MonitorFromWindow; // esi
  char v11; // r15
  IImmersiveMonitor *v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IProjectionContext> *); // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IProjectionContext> *); // rbx
  unsigned int ptr; // ebx
  const unsigned __int16 (*v16)[63]; // rcx
  const unsigned __int16 *v17; // rcx
  const unsigned __int16 (*v18)[79]; // rcx
  int v19; // ebx
  const unsigned __int16 (*v20)[88]; // rcx
  const unsigned __int16 (*v21)[87]; // rcx
  unsigned __int32 v22; // edi
  HRESULT v23; // eax
  IProjectionContext *v24; // rbx
  IProjectionContext_vtbl *v25; // rdi
  HMONITOR v26; // rax
  CProjectionManager::GlomFlags v27; // r13d
  IImmersiveApplication *v28; // rax
  IImmersiveApplication *v29; // rbx
  IProjectionViewHelper *v30; // rdi
  const unsigned __int16 *v31; // rcx
  IAsyncCallback *v32; // rcx
  IProjectionContext *v33; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomTargetNew; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> spCallback; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomAnchor; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomTarget; // [rsp+60h] [rbp-A0h] BYREF
  CProjectionManager::GlomFlags flagsTarget; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spAnchorMonitor; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v42; // [rsp+78h] [rbp-88h]
  wchar_t *v43; // [rsp+80h] [rbp-80h]
  HWND__ *v44; // [rsp+88h] [rbp-78h] BYREF
  ProjectionManagerTelemetry::_DoProjectionTaskActivity activity; // [rsp+90h] [rbp-70h] BYREF

  v43 = pszDisplayInstanceId;
  v42 = pszAEPDeviceIdToDisconnect;
  v44 = hwndTarget;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "_DoProjectionTaskActivity",
    (bool)hwndTarget);
  activity.__vftable = (ProjectionManagerTelemetry::_DoProjectionTaskActivity_vtbl *)ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    &activity,
    taskType,
    hwndTarget,
    hwndAnchor,
    pszDisplayInstanceId,
    pszAEPDeviceIdToDisconnect);
  spProjectionContext.ptr_ = 0LL;
  spGlomTarget.ptr_ = 0LL;
  spGlomAnchor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
  MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(
                        this,
                        (PROJECTION_TASK_TYPE)taskType,
                        hwndTarget,
                        hwndAnchor,
                        &spGlomTarget.ptr_,
                        &spGlomAnchor.ptr_,
                        &flagsTarget,
                        (CProjectionManager::GlomFlags *)&spCallback);
  v11 = 1;
  if ( MonitorFromWindow >= 0 && !taskType )
  {
    spProjectionContext.ptr_ = 0LL;
    spGlomTargetNew.ptr_ = 0LL;
    v12 = (IImmersiveMonitor *)operator new(0x70uLL, &std::nothrow);
    spAnchorMonitor.ptr_ = v12;
    if ( v12 )
    {
      CProjectionContext::CProjectionContext((CProjectionContext *)v12);
      v14 = v13;
      MonitorFromWindow = (**v13)(v13, &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb, &spProjectionContext);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IProjectionContext> *)))(*v14)[2])(v14);
      if ( MonitorFromWindow < 0 )
        goto LABEL_41;
      LODWORD(spGlomTargetNew.ptr_) = CProjectionManager::_GetCachedScreenMode(this);
      ptr = (unsigned int)spGlomTargetNew.ptr_;
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[63],enum CProjectionManager::ScreenMode &>(
        v16,
        (CProjectionManager::ScreenMode *)&spGlomTargetNew);
      if ( v43 && v42 && ptr <= 1 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[67]>((const unsigned __int16 (*)[67])v17);
        CProjectionManager::_ForceReconcileMonitors(this);
        LODWORD(spGlomTargetNew.ptr_) = CProjectionManager::_GetCachedScreenMode(this);
        ptr = (unsigned int)spGlomTargetNew.ptr_;
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[79],enum CProjectionManager::ScreenMode &>(
          v18,
          (CProjectionManager::ScreenMode *)&spGlomTargetNew);
      }
      if ( ptr == 2 )
      {
        LODWORD(spGlomTargetNew.ptr_) = CcdSetDisplayProjectionMode((const DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
        v19 = (int)spGlomTargetNew.ptr_;
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[88],long &>(
          v20,
          (unsigned int *)&spGlomTargetNew);
        if ( v19 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - failed to initiate mode change");
        }
        else
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - successfully initiated mode change");
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
          MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(
                                this,
                                PTT_START_PROJECTING,
                                hwndTarget,
                                hwndAnchor,
                                &spGlomTarget.ptr_,
                                &spGlomAnchor.ptr_,
                                &flagsTarget,
                                (CProjectionManager::GlomFlags *)&spCallback);
          if ( MonitorFromWindow < 0 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - Failed UI check after mode switch; reverting screen mode");
            LODWORD(spGlomTargetNew.ptr_) = CcdSetDisplayProjectionMode((const DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[87],long &>(
              v21,
              (unsigned int *)&spGlomTargetNew);
          }
          else
          {
            AcquireSRWLockExclusive(&this->_projectingAppList._lock.m_SRWLock);
            this->_projectingAppList._fRevertScreenMode = 1;
            if ( this != (CProjectionManager *)-200LL )
              ReleaseSRWLockExclusive(&this->_projectingAppList._lock.m_SRWLock);
            CProjectionManager::_ForceReconcileMonitors(this);
          }
        }
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>((Microsoft::WRL::Details::MakeAllocator<CAppLayout> *)&spAnchorMonitor);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&spGlomTargetNew);
      MonitorFromWindow = -2147024882;
    }
  }
  if ( MonitorFromWindow >= 0 )
  {
    spAnchorMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
    MonitorFromWindow = CProjectionManager::_GetMonitorFromWindow(this, hwndAnchor, &spAnchorMonitor.ptr_);
    if ( MonitorFromWindow >= 0 )
    {
      if ( !taskType )
      {
        v24 = spProjectionContext.ptr_;
        v25 = spProjectionContext.ptr_->__vftable;
        v26 = ::MonitorFromWindow(hwndTarget, 1u);
        v25->SetInitialTargetMonitor(v24, v26);
        spProjectionContext.ptr_->SetAnchorHWND(spProjectionContext.ptr_, hwndAnchor);
        spProjectionContext.ptr_->SetTargetHWND(spProjectionContext.ptr_, hwndTarget);
        spProjectionContext.ptr_->SetDisconnectOnStop(spProjectionContext.ptr_, v42);
        v27 = flagsTarget;
        v28 = 0LL;
        v29 = spGlomTarget.ptr_;
        spGlomTargetNew.ptr_ = 0LL;
        if ( (flagsTarget & 1) == 0 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[74],HWND__ * &>(
            (const unsigned __int16 (*)[74])(unsigned int)~flagsTarget,
            &v44);
          v30 = this->_spAppViewMgr.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTargetNew);
          MonitorFromWindow = v30->SplitView(v30, hwndTarget, v29, &spGlomTargetNew.ptr_);
          v28 = spGlomTargetNew.ptr_;
        }
        if ( MonitorFromWindow >= 0 )
        {
          if ( v28 )
            v29 = v28;
          MonitorFromWindow = CProjectionManager::_DoStartProjecting(
                                this,
                                v29,
                                spGlomAnchor.ptr_,
                                spAnchorMonitor.ptr_,
                                v43,
                                v27,
                                (CProjectionManager::GlomFlags)spCallback.ptr_,
                                spProjectionContext.ptr_);
          if ( MonitorFromWindow >= 0 && spGlomTargetNew.ptr_ )
          {
            spCallback.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&spCallback);
            spCallback.ptr_ = 0LL;
            AcquireSRWLockExclusive(&this->_taskContext._lock.m_SRWLock);
            if ( this->_taskContext._spCallback.ptr_ )
              this->_taskContext._spCallback.ptr_->QueryInterface(
                this->_taskContext._spCallback.ptr_,
                &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                (void **)&spCallback);
            ReleaseSRWLockExclusive(&this->_taskContext._lock.m_SRWLock);
            if ( spCallback.ptr_
              && ((int (__fastcall *)(IProjectionViewHelper *, IImmersiveApplication *, HWND__ *))this->_spAppViewMgr.ptr_->AddUnghostWindowCallbackTrigger)(
                   this->_spAppViewMgr.ptr_,
                   spGlomTargetNew.ptr_,
                   hwndTarget) >= 0 )
            {
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[119],HWND__ * &>(
                (const unsigned __int16 (*)[119])v31,
                &v44);
              v11 = 0;
            }
            Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&spCallback);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTargetNew);
        goto LABEL_40;
      }
      v22 = taskType - 1;
      if ( !v22 )
      {
        v23 = CProjectionManager::_DoSwapDisplays(
                this,
                spGlomTarget.ptr_,
                spGlomAnchor.ptr_,
                spAnchorMonitor.ptr_,
                flagsTarget,
                (CProjectionManager::GlomFlags)spCallback.ptr_);
        goto LABEL_25;
      }
      if ( v22 == 1 )
      {
        v23 = CProjectionManager::_DoStopProjecting(this, spGlomTarget.ptr_, spGlomAnchor.ptr_, AppCallingAPI);
LABEL_25:
        MonitorFromWindow = v23;
      }
    }
LABEL_40:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
  }
LABEL_41:
  AcquireSRWLockExclusive(&this->_taskContext._lock.m_SRWLock);
  if ( v11 )
  {
    v32 = this->_taskContext._spCallback.ptr_;
    if ( v32 )
      CProjectionManager::_s_NotifyCallback(v32, MonitorFromWindow);
  }
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&this->_taskContext._spCallback);
  this->_taskContext._fStarted = 0;
  ReleaseSRWLockExclusive(&this->_taskContext._lock.m_SRWLock);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    MonitorFromWindow);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
  v33 = spProjectionContext.ptr_;
  if ( spProjectionContext.ptr_ )
  {
    spProjectionContext.ptr_ = 0LL;
    v33->Release(v33);
  }
  activity.__vftable = (ProjectionManagerTelemetry::_DoProjectionTaskActivity_vtbl *)ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return 0LL;
}
