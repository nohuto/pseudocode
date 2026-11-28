/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803C8234
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803C6808 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1803C7350 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803C7E5C (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800426F8 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EB40 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1803C0288 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ??$TraceDbgMsg@AEAY0DK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DK@$$CBG@Z @ 0x1803C0BDC (--$TraceDbgMsg@AEAY0DK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DK@$$CBG@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1803C7B90 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1803C8194 (-_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        IImmersiveMonitor *pTargetMonitor,
        bool fullScreen)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1> *v7; // r15
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rax
  HRESULT Service; // ebx
  IApplicationView *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  unsigned int v14; // edx
  int left; // edx
  int v16; // eax
  int top; // ecx
  int v18; // ebx
  int v19; // r14d
  int right; // eax
  int bottom; // eax
  HRESULT v22; // eax
  Microsoft::WRL::ComPtr<IUnknown> *v23; // rax
  HRESULT v24; // r9d
  unsigned int v25; // edx
  int v26; // eax
  const unsigned __int16 *v27; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1> *v28; // r14
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v30; // rax
  HRESULT v31; // r9d
  unsigned int v32; // edx
  int v33; // eax
  HRESULT v34; // eax
  CProjectionManager *v35; // rcx
  unsigned int v36; // edx
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition> position; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> viewPosition; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+40h] [rbp-39h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> appManager; // [rsp+58h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spOriginalMonitor; // [rsp+60h] [rbp-19h] BYREF
  int isFullScreen; // [rsp+68h] [rbp-11h] BYREF
  tagRECT rcView; // [rsp+70h] [rbp-9h] BYREF
  tagRECT workArea; // [rsp+80h] [rbp+7h] BYREF
  tagRECT monitorWorkArea; // [rsp+90h] [rbp+17h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( fullScreen || (int)CProjectionManager::_IsFullScreen(this, pApp, &isFullScreen) >= 0 && isFullScreen )
  {
    viewPosition.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPosition);
    v28 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1>;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1>,
                   (Microsoft::WRL::ComPtr<IUnknown> *)&rc);
    Service = IUnknown_QueryService(
                GITSitePtr->ptr_,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                (void **)&viewPosition.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&rc);
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x55Eu,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        Service);
LABEL_64:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPosition);
      return (unsigned int)Service;
    }
    position.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&position);
    v30 = CWRLObjectWithGITSite::_GetGITSitePtr(v28, (Microsoft::WRL::ComPtr<IUnknown> *)&rc);
    Service = ApplicationViewHelpers::GetViewForApplication(v30->ptr_, pApp, (IApplicationView **)&position);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&rc);
    if ( Service >= 0 )
    {
      v33 = ((__int64 (__fastcall *)(IApplicationViewPosition *, CCommonApplicationViewPosition *, _QWORD, IImmersiveMonitor *, int))viewPosition.ptr_->__vftable[2].QueryInterface)(
              viewPosition.ptr_,
              position.ptr_,
              0LL,
              pTargetMonitor,
              3);
      Service = v33;
      if ( v33 >= 0 )
      {
        view.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        v34 = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&view);
        Service = v34;
        if ( v34 >= 0 )
        {
          v34 = CProjectionManager::_ShowFullScreenView(
                  v35,
                  (IApplicationView *)position.ptr_,
                  (IImmersiveMonitor *)view.ptr_);
          Service = v34;
          if ( v34 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&position);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPosition);
            goto LABEL_67;
          }
          v36 = 1393;
        }
        else
        {
          v36 = 1387;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v36,
          "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          v34);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        goto LABEL_63;
      }
      v31 = v33;
      v32 = 1381;
    }
    else
    {
      v31 = Service;
      v32 = 1377;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v32,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v31);
LABEL_63:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&position);
    goto LABEL_64;
  }
  view.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  v7 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1>;
  v8 = CWRLObjectWithGITSite::_GetGITSitePtr(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1>,
         (Microsoft::WRL::ComPtr<IUnknown> *)&rc);
  Service = ApplicationViewHelpers::GetViewForApplication(v8->ptr_, pApp, &view.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&rc);
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x579u,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service);
LABEL_49:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    return (unsigned int)Service;
  }
  viewPosition.ptr_ = 0LL;
  ptr = view.ptr_;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&viewPosition);
  v11 = ptr->GetPosition(ptr, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&viewPosition.ptr_);
  Service = v11;
  if ( v11 < 0 )
  {
    v12 = 1403;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v11);
LABEL_48:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&viewPosition);
    goto LABEL_49;
  }
  v11 = viewPosition.ptr_->GetRect(viewPosition.ptr_, &rcView);
  Service = v11;
  if ( v11 < 0 )
  {
    v12 = 1407;
    goto LABEL_10;
  }
  spOriginalMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOriginalMonitor);
  v13 = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&spOriginalMonitor);
  Service = v13;
  if ( v13 < 0 )
  {
    v14 = 1409;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v13);
LABEL_47:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOriginalMonitor);
    goto LABEL_48;
  }
  v13 = spOriginalMonitor.ptr_->GetWorkArea(spOriginalMonitor.ptr_, &monitorWorkArea);
  Service = v13;
  if ( v13 < 0 )
  {
    v14 = 1411;
    goto LABEL_17;
  }
  v13 = pTargetMonitor->GetWorkArea(pTargetMonitor, &workArea);
  Service = v13;
  if ( v13 < 0 )
  {
    v14 = 1414;
    goto LABEL_17;
  }
  left = workArea.left + rcView.left - monitorWorkArea.left;
  v16 = workArea.left - monitorWorkArea.left + rcView.right;
  top = workArea.top + rcView.top - monitorWorkArea.top;
  rc.left = left;
  rc.top = top;
  rc.right = v16;
  v18 = rcView.bottom - rcView.top;
  rc.bottom = workArea.top - monitorWorkArea.top + rcView.bottom;
  v19 = v16 - left;
  if ( v16 > workArea.right )
  {
    rc.right = workArea.right;
    left = workArea.right - v19;
    if ( workArea.left > workArea.right - v19 )
      left = workArea.left;
    rc.left = left;
  }
  if ( left < workArea.left )
  {
    right = v19 + workArea.left;
    rc.left = workArea.left;
    if ( workArea.right < v19 + workArea.left )
      right = workArea.right;
    rc.right = right;
  }
  if ( workArea.top - monitorWorkArea.top + rcView.bottom > workArea.bottom )
  {
    rc.bottom = workArea.bottom;
    top = workArea.bottom - v18;
    if ( workArea.top > workArea.bottom - v18 )
      top = workArea.top;
    rc.top = top;
  }
  if ( top < workArea.top )
  {
    bottom = v18 + workArea.top;
    rc.top = workArea.top;
    if ( workArea.bottom < v18 + workArea.top )
      bottom = workArea.bottom;
    rc.bottom = bottom;
  }
  position.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
  v22 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          &position.ptr_,
          &rc);
  Service = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5A8u,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v22);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
    goto LABEL_47;
  }
  appManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appManager);
  v23 = CWRLObjectWithGITSite::_GetGITSitePtr(v7, (Microsoft::WRL::ComPtr<IUnknown> *)&rc);
  Service = IUnknown_QueryService(
              v23->ptr_,
              &IID_IImmersiveApplicationManager,
              &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
              (void **)&appManager.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&rc);
  if ( Service < 0 )
  {
    v24 = Service;
    v25 = 1451;
LABEL_45:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v25,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appManager);
    goto LABEL_46;
  }
  v26 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, position.ptr_, SIAP_POSITION);
  Service = v26;
  if ( v26 < 0 )
  {
    v25 = 1454;
LABEL_44:
    v24 = v26;
    goto LABEL_45;
  }
  v26 = pApp->SetMonitor(pApp, pTargetMonitor, MCF_FORCE);
  Service = v26;
  if ( v26 < 0 )
  {
    v25 = 1457;
    goto LABEL_44;
  }
  v26 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, position.ptr_, SIAP_SHOW);
  Service = v26;
  if ( v26 < 0 )
  {
    v25 = 1459;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appManager);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOriginalMonitor);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&viewPosition);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
LABEL_67:
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[58]>((const unsigned __int16 (*)[58])v27);
  return 0LL;
}
