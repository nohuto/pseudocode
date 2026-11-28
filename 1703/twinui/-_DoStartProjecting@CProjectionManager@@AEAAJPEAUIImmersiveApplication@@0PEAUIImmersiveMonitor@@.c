/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803C6808
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1803C6220 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180021BEC (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180021CC8 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800426F8 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x1803C041C (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0DN@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DN@$$CBG@Z @ 0x1803C0E90 (--$TraceDbgMsg@AEAY0DN@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DN@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1803C12F0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FA@$$CBG@Z @ 0x1803C1924 (--$TraceDbgMsg@AEAY0FA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FA@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBG@Z @ 0x1803C1CAC (--$TraceDbgMsg@AEAY0FH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GD@$$CBG@Z @ 0x1803C22E4 (--$TraceDbgMsg@AEAY0GD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GD@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0IE@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0IE@$$CBG@Z @ 0x1803C2ACC (--$TraceDbgMsg@AEAY0IE@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0IE@$$CBG@Z.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1803C3118 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_2a491e8c610564c0a94b935e51b032c0_::operator() @ 0x1803C3190 (_lambda_2a491e8c610564c0a94b935e51b032c0_--operator().c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1803C3368 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1803C3BA8 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1803C4BC0 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1803C7920 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1803C7B30 (-_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1803C7CFC (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803C7E5C (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803C8234 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x1803C9064 (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStartProjecting(
        CProjectionManager *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        IImmersiveMonitor *pAnchorMonitor,
        wchar_t *pszDisplayInstanceId,
        unsigned int flagsTarget,
        unsigned int flagsAnchor,
        IProjectionContext *pProjectionContext)
{
  HRESULT HMONITORFromDeviceId; // eax
  const unsigned __int16 *v12; // rcx
  HRESULT ViewForApplication; // edi
  unsigned int v14; // edx
  IImmersiveMonitorManager *ptr; // rbx
  const unsigned __int16 *v16; // rcx
  HMONITOR__ *v17; // rbx
  const unsigned __int16 *v18; // rcx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  IImmersiveMonitor *v20; // rbx
  HRESULT v21; // eax
  int v22; // edi
  const unsigned __int16 *v23; // rcx
  HRESULT Monitor; // eax
  unsigned int v25; // edx
  IImmersiveMonitor *v26; // rcx
  HRESULT PrimaryMonitor; // eax
  unsigned int v28; // edx
  IImmersiveMonitorManager *v29; // rdi
  char v30; // di
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_spSourceMonitor; // rcx
  HRESULT v32; // eax
  HRESULT v33; // eax
  unsigned int v34; // edx
  HRESULT v35; // eax
  unsigned int v36; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spTargetMonitor; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spSourceMonitor; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> fSameDisplay; // [rsp+50h] [rbp-B0h] BYREF
  IImmersiveApplication *pApp; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> specifiedTargetDisplay; // [rsp+60h] [rbp-A0h] BYREF
  HMONITOR__ *hTargetDisplay; // [rsp+68h] [rbp-98h] BYREF
  int isPrimary; // [rsp+70h] [rbp-90h] BYREF
  IProjectionContext *pTaskContext; // [rsp+78h] [rbp-88h] BYREF
  __int128 v46; // [rsp+80h] [rbp-80h]
  IProjectionContext **p_pTaskContext; // [rsp+90h] [rbp-70h]
  wil::details::ScopeExitFn<<lambda_2a491e8c610564c0a94b935e51b032c0> > failureCleanup; // [rsp+98h] [rbp-68h] BYREF
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> v49; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+258h] [rbp+158h]

  pTaskContext = pProjectionContext;
  pApp = pGlomAnchor;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &v49,
    "_DoStartProjectingActivity",
    (bool)pGlomAnchor);
  v49.__vftable = (wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)&v49,
    pGlomTarget,
    pApp,
    pAnchorMonitor,
    pszDisplayInstanceId,
    flagsTarget,
    flagsAnchor);
  pTaskContext->SetTargetViewApplication(pTaskContext, pGlomTarget);
  specifiedTargetDisplay.ptr_ = 0LL;
  if ( !pszDisplayInstanceId )
    goto LABEL_8;
  HMONITORFromDeviceId = GetHMONITORFromDeviceId(pszDisplayInstanceId, &hTargetDisplay);
  ViewForApplication = HMONITORFromDeviceId;
  if ( HMONITORFromDeviceId >= 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[99]>((const unsigned __int16 (*)[99])v12);
    ptr = this->_spMonitorMgr.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&specifiedTargetDisplay);
    HMONITORFromDeviceId = ptr->GetFromHandle(ptr, hTargetDisplay, &specifiedTargetDisplay.ptr_);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v14 = 951;
      goto LABEL_6;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[132]>((const unsigned __int16 (*)[132])v16);
LABEL_8:
    v17 = 0LL;
    hTargetDisplay = 0LL;
    if ( !pApp )
      goto LABEL_19;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hTargetDisplay);
    if ( (int)CProjectingAppList::GetAndRemove(
                &this->_projectingAppList,
                pApp,
                (IImmersiveApplication **)&hTargetDisplay) >= 0 )
    {
      v17 = hTargetDisplay;
      if ( !(unsigned int)SHIsSameObject_4(
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)hTargetDisplay,
                            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pGlomTarget) )
        goto LABEL_19;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hTargetDisplay);
LABEL_18:
      v17 = hTargetDisplay;
LABEL_19:
      *((_QWORD *)&v46 + 1) = this;
      *(_QWORD *)&v46 = &pApp;
      failureCleanup.m_shouldRun = 1;
      p_pTaskContext = &pTaskContext;
      failureCleanup.m_exitFunctor.pProjectionContext = &pTaskContext;
      *(_OWORD *)&failureCleanup.m_exitFunctor.pGlomAnchor = v46;
      LODWORD(fSameDisplay.ptr_) = CProjectionManager::_GetCachedScreenMode(this);
      v22 = (int)fSameDisplay.ptr_;
      ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
        (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)&v49,
        (const CProjectionManager::ScreenMode *)&fSameDisplay);
      if ( v22 == 3 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - in multi-mon extend mode");
        spSourceMonitor.ptr_ = 0LL;
        if ( pApp )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
          Monitor = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&spSourceMonitor);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v25 = 1005;
LABEL_55:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v25,
              "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              Monitor);
LABEL_66:
            p_spSourceMonitor = &spSourceMonitor;
LABEL_67:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spSourceMonitor);
LABEL_76:
            failureCleanup.m_shouldRun = 0;
            lambda_2a491e8c610564c0a94b935e51b032c0_::operator()((__int64)&failureCleanup);
            goto LABEL_96;
          }
          Monitor = spSourceMonitor.ptr_->IsPrimary(spSourceMonitor.ptr_, &isPrimary);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v25 = 1006;
            goto LABEL_55;
          }
          v26 = specifiedTargetDisplay.ptr_;
          LODWORD(fSameDisplay.ptr_) = 0;
          if ( isPrimary )
          {
            if ( !specifiedTargetDisplay.ptr_ )
              goto LABEL_45;
            Monitor = specifiedTargetDisplay.ptr_->IsPrimary(specifiedTargetDisplay.ptr_, (int *)&fSameDisplay);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v25 = 1031;
              goto LABEL_55;
            }
            if ( LODWORD(fSameDisplay.ptr_) )
            {
              v29 = this->_spMonitorMgr.ptr_;
              spTargetMonitor.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
              PrimaryMonitor = v29->GetNextImmersiveMonitor(v29, IMMD_NEXT, spSourceMonitor.ptr_, &spTargetMonitor.ptr_);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v28 = 1038;
                goto LABEL_65;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(this, pApp, spTargetMonitor.ptr_, 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v28 = 1039;
                goto LABEL_65;
              }
LABEL_42:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTargetMonitor);
              spSourceMonitor.ptr_ = spTargetMonitor.ptr_;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
            }
          }
          else
          {
            if ( !specifiedTargetDisplay.ptr_ )
              goto LABEL_30;
            Monitor = specifiedTargetDisplay.ptr_->IsPrimary(specifiedTargetDisplay.ptr_, (int *)&fSameDisplay);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v25 = 1013;
              goto LABEL_55;
            }
            if ( !LODWORD(fSameDisplay.ptr_) )
            {
LABEL_30:
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[80]>((const unsigned __int16 (*)[80])v26);
              spTargetMonitor.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
              PrimaryMonitor = CProjectionManager::_GetPrimaryMonitor(this, &spTargetMonitor.ptr_);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v28 = 1020;
LABEL_65:
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  v28,
                  "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  PrimaryMonitor);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
                goto LABEL_66;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(this, pApp, spTargetMonitor.ptr_, 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v28 = 1021;
                goto LABEL_65;
              }
              goto LABEL_42;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&spSourceMonitor, pAnchorMonitor);
        }
        if ( specifiedTargetDisplay.ptr_ )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay != nullptr");
          spTargetMonitor.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
          PrimaryMonitor = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spTargetMonitor);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v28 = 1082;
            goto LABEL_65;
          }
          PrimaryMonitor = spTargetMonitor.ptr_->IsEqual(
                             spTargetMonitor.ptr_,
                             specifiedTargetDisplay.ptr_,
                             (int *)&fSameDisplay);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v28 = 1084;
            goto LABEL_65;
          }
          if ( LODWORD(fSameDisplay.ptr_) )
          {
            PrimaryMonitor = CProjectionManager::_MaximizeViewOnCurrentMonitor(this, pGlomTarget);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v28 = 1088;
              goto LABEL_65;
            }
          }
          else
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay move view to the target display");
            PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                               this,
                               pGlomTarget,
                               specifiedTargetDisplay.ptr_,
                               1);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v28 = 1093;
              goto LABEL_65;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
LABEL_69:
          if ( pApp )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - pGlomAnchor != nullptr => StealForegroundActivateGlom");
            v32 = this->_spAppViewMgr.ptr_->StealForegroundActivateGlom(this->_spAppViewMgr.ptr_, pApp);
            if ( v32 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x44Du,
                "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                v32);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
          goto LABEL_73;
        }
LABEL_45:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay == nullptr");
        if ( (flagsTarget & 2) == 0 )
          goto LABEL_53;
        spTargetMonitor.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
        PrimaryMonitor = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spTargetMonitor);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v28 = 1059;
          goto LABEL_65;
        }
        PrimaryMonitor = spTargetMonitor.ptr_->IsPrimary(spTargetMonitor.ptr_, &isPrimary);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v28 = 1060;
          goto LABEL_65;
        }
        v30 = -(isPrimary != 0);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
        if ( (v30 & 1) != 0 )
        {
LABEL_53:
          Monitor = CProjectionManager::_MoveToNextMonitor(this, pGlomTarget, spSourceMonitor.ptr_, 1);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v25 = 1069;
            goto LABEL_55;
          }
        }
        else
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor(this, pGlomTarget);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v25 = 1073;
            goto LABEL_55;
          }
        }
        goto LABEL_69;
      }
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[61]>((const unsigned __int16 (*)[61])v23);
      if ( specifiedTargetDisplay.ptr_ )
      {
        spTargetMonitor.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
        v35 = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spTargetMonitor);
        ViewForApplication = v35;
        if ( v35 < 0 )
        {
          v36 = 1112;
LABEL_82:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v36,
            "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            v35);
LABEL_85:
          p_spSourceMonitor = &spTargetMonitor;
          goto LABEL_67;
        }
        v35 = spTargetMonitor.ptr_->IsEqual(spTargetMonitor.ptr_, specifiedTargetDisplay.ptr_, (int *)&fSameDisplay);
        ViewForApplication = v35;
        if ( v35 < 0 )
        {
          v36 = 1114;
          goto LABEL_82;
        }
        if ( !LODWORD(fSameDisplay.ptr_) )
        {
          ViewForApplication = -2147023728;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x45Bu,
            "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            -2147023728);
          goto LABEL_85;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
      }
      v33 = CProjectionManager::_MaximizeViewOnCurrentMonitor(this, pGlomTarget);
      ViewForApplication = v33;
      if ( v33 >= 0 )
      {
        if ( (flagsTarget & 2) != 0
          || (v33 = this->_spAppViewMgr.ptr_->StealForegroundActivateGlom(this->_spAppViewMgr.ptr_, pGlomTarget),
              ViewForApplication = v33,
              v33 >= 0) )
        {
LABEL_73:
          v33 = CProjectingAppList::Add(&this->_projectingAppList, pTaskContext);
          ViewForApplication = v33;
          if ( v33 >= 0 )
          {
            if ( v17 && pApp )
              ((void (__fastcall *)(IProjectionViewHelper *, HMONITOR__ *))this->_spAppViewMgr.ptr_->ConsolidateView)(
                this->_spAppViewMgr.ptr_,
                v17);
            wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              &v49,
              0);
            ViewForApplication = 0;
            goto LABEL_96;
          }
          v34 = 1128;
          goto LABEL_75;
        }
        v34 = 1123;
      }
      else
      {
        v34 = 1119;
      }
LABEL_75:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v34,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v33);
      goto LABEL_76;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[87]>((const unsigned __int16 (*)[87])v18);
    spSourceMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1>,
                   &fSameDisplay);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           GITSitePtr->ptr_,
                           pApp,
                           (IApplicationView **)&spSourceMonitor);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&fSameDisplay);
    if ( ViewForApplication >= 0 )
    {
      v20 = spSourceMonitor.ptr_;
      spTargetMonitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spTargetMonitor);
      v21 = ((__int64 (__fastcall *)(IImmersiveMonitor *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))v20->GetOrientation)(
              v20,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &spTargetMonitor);
      ViewForApplication = v21;
      if ( v21 >= 0 )
      {
        pTaskContext->SetAnchorViewPosition(pTaskContext, (IApplicationViewPosition *)spTargetMonitor.ptr_);
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spTargetMonitor);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
        goto LABEL_18;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3D0u,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v21);
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spTargetMonitor);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3CDu,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        ViewForApplication);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
LABEL_96:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hTargetDisplay);
    goto LABEL_97;
  }
  v14 = 948;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    HMONITORFromDeviceId);
LABEL_97:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&specifiedTargetDisplay);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity((ProjectionManagerTelemetry::_DoStartProjectingActivity *)&v49);
  return (unsigned int)ViewForApplication;
}
