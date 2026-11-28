/*
 * XREFs of ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC
 * Callers:
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18041B060 (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z @ 0x18041B1B0 (-ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18041BBAC (-ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x18041CE88 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x18041F100 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x18041F720 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x180422844 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x180422B74 (-SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFla.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x180422C34 (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180422CE4 (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804238EC (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002DC40 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800537D0 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x1800537E8 (-SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015F324 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??$SplitViewCreated@PEAUIAppLayout@@PEAU1@AEBW4APP_LAYOUT_OPERATION_ACTIONS@@@TabletModeTelemetry@@SAX$$QEAPEAUIAppLayout@@0AEBW4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x18041A940 (--$SplitViewCreated@PEAUIAppLayout@@PEAU1@AEBW4APP_LAYOUT_OPERATION_ACTIONS@@@TabletModeTelemetr.c)
 *     ??0CAutoAppTransitionRequest@@QEAA@PEAUIAppTransitionManager@@@Z @ 0x18041AAE8 (--0CAutoAppTransitionRequest@@QEAA@PEAUIAppTransitionManager@@@Z.c)
 *     ??1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ @ 0x18041AB4C (--1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ??1CAutoAppTransitionRequest@@UEAA@XZ @ 0x18041AB74 (--1CAutoAppTransitionRequest@@UEAA@XZ.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18041CB3C (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ @ 0x18041DE04 (-HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ.c)
 *     ?HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18041DE7C (-HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18041EBD4 (-NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONMENT_DETAILS@@PEAUIApplicationViewOperation@@@Z @ 0x18041F314 (-PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONME.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x180420028 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z @ 0x180420068 (-ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z.c)
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x180420140 (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z.c)
 *     ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z @ 0x180420990 (-StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@.c)
 *     ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180422FD8 (-TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImm.c)
 *     ?IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804AE848 (-IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804AE8B4 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::ApplyLayoutOperationHelper(TabletModePositioner *this, IUnknown *layoutOpUnk)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  IAppLayoutOperation *ptr; // rbx
  HRESULT v7; // eax
  IAppLayoutOperation *v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  bool v11; // r8
  IAppLayoutOperation *v12; // rbx
  HRESULT v13; // edx
  APP_LAYOUT_OPERATION_ACTIONS v14; // esi
  IAppLayoutOperation *v15; // rbx
  IImmersiveApplicationManagerSafeForSyncCallouts *v16; // r9
  HRESULT v17; // eax
  IAppLayout *v18; // rbx
  HRESULT v19; // eax
  unsigned int v20; // edx
  unsigned int i; // r14d
  IAppLayoutOperation *v22; // rbx
  IAppLayoutOperationItem *v23; // rbx
  IApplicationView *v24; // rbx
  IApplicationView *v25; // rdx
  TabletModePositioner *v26; // rcx
  HRESULT v27; // eax
  bool IsOperableView; // al
  HRESULT v29; // eax
  IAppLayoutOperation *v30; // rbx
  HRESULT v31; // eax
  HRESULT v32; // eax
  HRESULT v33; // eax
  Microsoft::WRL::ComPtr<IApplicationView> targetView; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> layoutOp; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> newLayoutClone; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> opItem; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> newAppLayout; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> oldAppLayout; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int count; // [rsp+68h] [rbp-98h] BYREF
  APP_LAYOUT_OPERATION_ACTIONS opActions; // [rsp+6Ch] [rbp-94h] BYREF
  Geometry::CRect viewRect; // [rsp+70h] [rbp-90h] BYREF
  APPLICATION_VIEW_DATA_UPDATE updatedViewData; // [rsp+88h] [rbp-78h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+B0h] [rbp-50h] BYREF
  TabletModeTraceLogging::ApplyLayoutOperationHelper activity; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+258h] [rbp+158h]

  if ( TabletModePositioner::IsTabletMode(this) )
  {
    layoutOp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
    v5 = layoutOpUnk->QueryInterface(layoutOpUnk, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb, (void **)&layoutOp);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x830u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v5);
LABEL_70:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
      return v4;
    }
    ptr = layoutOp.ptr_;
    oldAppLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
    v7 = ptr->GetOldAppLayout(ptr, &oldAppLayout.ptr_);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x832u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v7);
LABEL_69:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
      goto LABEL_70;
    }
    v8 = layoutOp.ptr_;
    newAppLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newAppLayout);
    v9 = v8->GetNewAppLayout(v8, &newAppLayout.ptr_);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 2100;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v9);
LABEL_68:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newAppLayout);
      goto LABEL_69;
    }
    v9 = layoutOp.ptr_->VerifyOperation(layoutOp.ptr_);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 2103;
      goto LABEL_11;
    }
    if ( !this->m_appLayout.ptr_->IsEqual(this->m_appLayout.ptr_, oldAppLayout.ptr_, ALCF_NORMAL) )
    {
      v4 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x83Au,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        -2147024809);
      goto LABEL_68;
    }
    v12 = layoutOp.ptr_;
    wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "ApplyLayoutOperationHelper",
      v11);
    activity.__vftable = (TabletModeTraceLogging::ApplyLayoutOperationHelper_vtbl *)TabletModeTraceLogging::ApplyLayoutOperationHelper::`vftable';
    TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(&activity, v12);
    newAppLayout.ptr_->GetLayoutEnv(newAppLayout.ptr_, &layoutEnv);
    opActions = layoutOp.ptr_->GetOperationActions(layoutOp.ptr_);
    v14 = opActions;
    if ( (opActions & 0x10000) != 0 )
    {
      newLayoutClone.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayoutClone);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             (void **)&newLayoutClone.ptr_) >= 0 )
      {
        if ( (v14 & 0x2000000) != 0 )
        {
          v15 = layoutOp.ptr_;
          if ( this->m_pendingLayoutOp.ptr_ != layoutOp.ptr_ )
          {
            targetView.ptr_ = (IApplicationView *)layoutOp.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&targetView);
            targetView.ptr_ = (IApplicationView *)this->m_pendingLayoutOp.ptr_;
            this->m_pendingLayoutOp.ptr_ = v15;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetView);
          }
        }
        else
        {
          CAutoAppTransitionRequest::CAutoAppTransitionRequest(
            (CAutoAppTransitionRequest *)&viewRect,
            this->m_appTransitionManager.ptr_);
          CAutoAppTransitionRequest::TriggerAppTransitionAnimation(
            (CAutoAppTransitionRequest *)&viewRect,
            layoutOp.ptr_,
            (IImmersiveMonitor *)newLayoutClone.ptr_,
            v16);
          this->m_transitionCoordinator.ptr_->OnIncomingTransitionStarted(this->m_transitionCoordinator.ptr_);
          CAutoAppTransitionRequest::~CAutoAppTransitionRequest((CAutoAppTransitionRequest *)&viewRect);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayoutClone);
    }
    if ( (v14 & 1) != 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_fullScreenCachedAppLayout);
      v17 = TabletModePositioner::HandleFlashDetection(this, layoutOp.ptr_);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x863u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          v17);
      v18 = newAppLayout.ptr_;
      newLayoutClone.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayoutClone);
      v19 = v18->Clone(v18, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&newLayoutClone.ptr_);
      v4 = v19;
      if ( v19 < 0 )
      {
        v20 = 2151;
LABEL_30:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v20,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          v19);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayoutClone);
LABEL_67:
        TabletModeTraceLogging::ApplyLayoutOperationHelper::~ApplyLayoutOperationHelper(&activity);
        goto LABEL_68;
      }
      v19 = TabletModePositioner::SetAppLayout(this, (IAppLayoutItem *)newLayoutClone.ptr_);
      v4 = v19;
      if ( v19 < 0 )
      {
        v20 = 2152;
        goto LABEL_30;
      }
      v19 = layoutOp.ptr_->GetCount(layoutOp.ptr_, &count);
      v4 = v19;
      if ( v19 < 0 )
      {
        v20 = 2157;
        goto LABEL_30;
      }
      for ( i = 0; i < count; ++i )
      {
        v22 = layoutOp.ptr_;
        opItem.ptr_ = 0LL;
        view.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&opItem);
        if ( v22->GetAt(v22, i, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&opItem.ptr_) >= 0
          && (opItem.ptr_->GetPresentedOld(opItem.ptr_) || opItem.ptr_->GetPresentedNew(opItem.ptr_)) )
        {
          v23 = opItem.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          if ( v23->GetView(v23, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_) >= 0
            && TabletModePositionerHelpers::IsControlledView(view.ptr_) )
          {
            targetView.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetView);
            if ( TabletModePositioner::CreateAndInitApplicationViewOperation((IApplicationViewOperation **)&targetView) >= 0 )
            {
              if ( opItem.ptr_->GetPresentedNew(opItem.ptr_) )
              {
                v24 = targetView.ptr_;
                ((void (__fastcall *)(IApplicationView *, __int64))targetView.ptr_->SetCloak)(targetView.ptr_, 1LL);
                if ( (v14 & 8) != 0 )
                {
                  memset((void *)&updatedViewData, 0, 20);
                  *(_QWORD *)&updatedViewData.newData.presentationMode = 0LL;
                  updatedViewData.newData.allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
                  updatedViewData.newData.userInteractionMode = UIM_TOUCH;
                  updatedViewData.option = AVDUO_ENSURESIZECHANGED;
                  v24->GetExtendedFramePosition(v24, (tagRECT *)&updatedViewData);
                }
                *(_QWORD *)&viewRect.left = 0LL;
                *(_QWORD *)&viewRect.right = 0LL;
                opItem.ptr_->GetAppRectNew(opItem.ptr_, ALRT_LAYOUT, &viewRect);
                v27 = TabletModePositioner::PositionView(
                        v26,
                        v25,
                        &viewRect,
                        &layoutEnv,
                        (IApplicationViewOperation *)v24);
                if ( v27 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0x88Fu,
                    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                    v27);
              }
              else
              {
                IsOperableView = TabletModePositionerHelpers::IsOperableView(view.ptr_);
                v24 = targetView.ptr_;
                if ( IsOperableView )
                  ((void (__fastcall *)(IApplicationView *, _QWORD))targetView.ptr_->SetCloak)(targetView.ptr_, 0LL);
              }
              view.ptr_->ApplyOperation(view.ptr_, (IApplicationViewOperation *)v24);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetView);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&opItem);
      }
      if ( (v14 & 0x20) == 0
        && (TabletModePositioner::ShouldShowLauncher(this)
         || TabletModePositioner::ShouldShowSnapAssist(this, (v14 & 2) != 0)) )
      {
        v29 = TabletModePositioner::ShowLauncherOrSnapAssistInHole(this, v14);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x8ADu,
            "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            v29);
      }
      else if ( (v14 & 2) != 0 && !this->m_flashTimer.ptr_ )
      {
        v30 = layoutOp.ptr_;
        targetView.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetView);
        v31 = v30->GetTargetView(v30, &targetView.ptr_);
        if ( v31 >= 0 )
          targetView.ptr_->SetFocus(targetView.ptr_);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x8B7u,
            "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            v31);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetView);
      }
      v32 = this->m_chromeManager.ptr_->AppLayoutChanged(this->m_chromeManager.ptr_, newAppLayout.ptr_);
      if ( v32 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x8BFu,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          v32);
      if ( !newAppLayout.ptr_->IsEqual(newAppLayout.ptr_, oldAppLayout.ptr_, ALCF_NORMAL) )
      {
        this->m_simpleRoundTrip = 0;
        TabletModePositioner::HandleAutoRotationLock(this);
        v33 = TabletModePositioner::NotifyAppLayoutChanged(this, layoutOp.ptr_);
        if ( v33 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x8CEu,
            "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            v33);
        targetView.ptr_ = (IApplicationView *)newAppLayout.ptr_;
        view.ptr_ = (IApplicationView *)oldAppLayout.ptr_;
        TabletModeTelemetry::SplitViewCreated<IAppLayout *,IAppLayout *,enum APP_LAYOUT_OPERATION_ACTIONS const &>(
          (IAppLayout **)&view,
          (IAppLayout **)&targetView,
          &opActions);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayoutClone);
    }
    wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v13);
    v4 = 0;
    goto LABEL_67;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x82Du,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    -2147019873);
  return v4;
}
