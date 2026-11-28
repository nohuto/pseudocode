/*
 * XREFs of ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180021A20 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800A56A0 (-ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUH.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1803C4420 (-OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1803C6220 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180021BEC (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180021CC8 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1803C037C (--$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z.c)
 *     ??$TraceDbgMsg@AEAY0EI@$$CBGAEA_N@ProjectionManagerTelemetry@@SAXAEAY0EI@$$CBGAEA_N@Z @ 0x1803C14B0 (--$TraceDbgMsg@AEAY0EI@$$CBGAEA_N@ProjectionManagerTelemetry@@SAXAEAY0EI@$$CBGAEA_N@Z.c)
 *     ??$TraceDbgMsg@AEAY0FH@$$CBGAEBJ@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBGAEBJ@Z @ 0x1803C1E70 (--$TraceDbgMsg@AEAY0FH@$$CBGAEBJ@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBGAEBJ@Z.c)
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1803C3140 (--1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?GetAndClearRevertScreenMode@CProjectingAppList@@QEAA_NXZ @ 0x1803C3B54 (-GetAndClearRevertScreenMode@CProjectingAppList@@QEAA_NXZ.c)
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x1803C3D8C (-GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionCont.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x1803C4564 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x1803C4D34 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicat.c)
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1803C6168 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1803C7FA0 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803C8234 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1804C55FC (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStopProjecting(
        CProjectionManager *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        unsigned int reason)
{
  HRESULT ProjectionContext; // eax
  unsigned int v9; // ebx
  const unsigned __int16 (*v10)[72]; // rcx
  HRESULT v11; // eax
  unsigned int v12; // edx
  CProjectionManager *v13; // rcx
  const unsigned __int16 (*v14)[87]; // rcx
  IProjectionContext *v15; // rcx
  HMONITOR__ *v17; // r14
  IImmersiveMonitorManager *ptr; // rbx
  bool fRevertScreenMode; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> lRet; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+30h] [rbp-D0h] BYREF
  ProjectionManagerTelemetry::_DoStopProjectingActivity activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "_DoStopProjectingActivity",
    (bool)pGlomAnchor);
  activity.__vftable = (ProjectionManagerTelemetry::_DoStopProjectingActivity_vtbl *)ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(&activity, pGlomTarget, pGlomAnchor, reason);
  spProjectionContext.ptr_ = 0LL;
  ProjectionContext = CProjectingAppList::GetProjectionContext(
                        &this->_projectingAppList,
                        (IAppLayoutItem *)pGlomTarget,
                        &spProjectionContext.ptr_);
  v9 = ProjectionContext;
  if ( ProjectionContext < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4EAu,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      ProjectionContext);
    goto LABEL_13;
  }
  CProjectingAppList::Remove(&this->_projectingAppList, (IAppLayoutItem *)pGlomTarget);
  fRevertScreenMode = CProjectingAppList::GetAndClearRevertScreenMode(&this->_projectingAppList);
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[72],bool &>(v10, &fRevertScreenMode);
  ProjectionManagerTelemetry::_DoStopProjectingActivity::RevertScreenMode<bool &>(&activity, &fRevertScreenMode);
  if ( pGlomAnchor )
  {
    lRet.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&lRet);
    v11 = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&lRet);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 1273;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&lRet);
      goto LABEL_13;
    }
    v11 = CProjectionManager::_RestoreViewPosition(this, pGlomAnchor, spProjectionContext.ptr_);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 1276;
      goto LABEL_21;
    }
    this->_spAppViewMgr.ptr_->ConsolidateView(this->_spAppViewMgr.ptr_, pGlomTarget, pGlomAnchor);
  }
  else
  {
    v17 = spProjectionContext.ptr_->GetInitialTargetMonitor(spProjectionContext.ptr_);
    if ( !v17 )
      goto LABEL_10;
    lRet.ptr_ = 0LL;
    ptr = this->_spMonitorMgr.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&lRet);
    v11 = ptr->GetFromHandle(ptr, v17, (IImmersiveMonitor **)&lRet);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 1291;
      goto LABEL_21;
    }
    v11 = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, (IImmersiveMonitor *)lRet.ptr_, 1);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 1292;
      goto LABEL_21;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&lRet);
LABEL_10:
  if ( fRevertScreenMode )
  {
    LODWORD(lRet.ptr_) = CcdSetDisplayProjectionMode((const DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[87],long const &>(v14, (unsigned int *)&lRet);
  }
  CProjectionManager::_DisconnectDisplayIfNeeded(v13, spProjectionContext.ptr_);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    0);
  v9 = 0;
LABEL_13:
  v15 = spProjectionContext.ptr_;
  if ( spProjectionContext.ptr_ )
  {
    spProjectionContext.ptr_ = 0LL;
    v15->Release(v15);
  }
  ProjectionManagerTelemetry::_DoStopProjectingActivity::~_DoStopProjectingActivity(&activity);
  return v9;
}
