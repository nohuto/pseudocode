/*
 * XREFs of ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340
 * Callers:
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x18001DFEC (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 *     ?_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z @ 0x18001ECBC (-_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z.c)
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F790 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180037794 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WINDOW_STATE@@@Z @ 0x1800595E4 (-IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WIN.c)
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x180059D60 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x180059EA0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ @ 0x18005A57C (-UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x18005AFE0 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18005B0A0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005D17C (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ @ 0x18005D4C0 (-GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ @ 0x18009E1C4 (-RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800E76E8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x1800E79A0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800E7AF0 (-OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8160 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800E92EC (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800E9600 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800EC900 (-OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHAN.c)
 *     ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x180100C24 (-CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180194050 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?QuerySizeConstraintsFromApp@CWin32ApplicationView@@UEAAJXZ @ 0x18026EE30 (-QuerySizeConstraintsFromApp@CWin32ApplicationView@@UEAAJXZ.c)
 *     ?_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1802B8748 (-_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1802B8F90 (-PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperatio.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x180347A10 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 *     ?ComputeExtendedViewRect@JointResize@@AEAA?AUtagRECT@@PEAUIApplicationView@@U2@@Z @ 0x1803DB300 (-ComputeExtendedViewRect@JointResize@@AEAA-AUtagRECT@@PEAUIApplicationView@@U2@@Z.c)
 *     ?UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z @ 0x1803DBFD8 (-UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z.c)
 *     ?GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1803DCCF4 (-GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z @ 0x180504760 (-ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z.c)
 *     ?GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x180526128 (-GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x18052E5D8 (-QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z.c)
 *     TabletModeDragPattern::GetWindowTitleWithMap @ 0x180538558 (TabletModeDragPattern--GetWindowTitleWithMap.c)
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x18055DE30 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?RegisterThumbnail@CDropFeedbackItem@@UEAAJPEAUIUnknown@@0PEAUHWND__@@PEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180562450 (-RegisterThumbnail@CDropFeedbackItem@@UEAAJPEAUIUnknown@@0PEAUHWND__@@PEBULAYOUT_ENVIRONMENT_DET.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180442A68 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VLaunchExecuteCommandBase@@U-$InterfaceList@UIEx.c)
 */

__int64 __fastcall ApplicationViewHelpers::GetWindowForView(
        __int64 (__fastcall ***this)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3),
        struct IApplicationView *a2)
{
  __int64 (__fastcall **v2)(CWin32ApplicationView *, const struct _GUID *, void **); // r8
  int v4; // esi
  __int64 (__fastcall *v5)(CWin32ApplicationView *, const struct _GUID *, void **); // rax
  void *v6; // r8
  int CanCastTo; // ebx
  __int64 v8; // r8
  __int64 v9; // r8
  void *v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  void (__fastcall *v13)(__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **)); // rax
  __int64 (__fastcall *v14)(CWin32ApplicationView *, HWND *); // rax
  __int64 (__fastcall **v15)(__int64, const GUID *, void **); // r8
  ApplicationViewHelpers *v16; // rbx
  __int64 v17; // r8
  int v18; // eax
  void (__fastcall *v19)(__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **)); // rax
  __int64 (__fastcall *v20)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  __int64 (__fastcall *v23)(__int64, unsigned int, GUID *, _QWORD **); // rax
  int v24; // ebx
  _QWORD *v25; // rbx
  _QWORD *v26; // rbx
  __int64 (__fastcall *v27)(CImmersiveApplicationWindow *, HWND *); // rax
  __int64 v28; // rdi
  __int64 v29; // rcx
  _QWORD *v30; // rcx
  void *v31; // r8
  __int64 v32; // rbx
  int v34; // [rsp+20h] [rbp-28h]
  _QWORD v35[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  void *v37; // [rsp+80h] [rbp+38h] BYREF
  void *v38; // [rsp+88h] [rbp+40h] BYREF
  _QWORD *v39; // [rsp+90h] [rbp+48h] BYREF
  _QWORD *v40; // [rsp+98h] [rbp+50h] BYREF

  v2 = *this;
  v35[0] = 0LL;
  v37 = 0LL;
  v4 = -2147467262;
  v5 = *v2;
  if ( *v2 == CWin32ApplicationView::QueryInterface )
  {
    v37 = 0LL;
    if ( *(_QWORD *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3.Data1 == *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1
      && *(_QWORD *)GUID_f3527610_c76d_4316_ac8e_28651acf3df3.Data4 == *(_QWORD *)GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data4 )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<LaunchExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        this,
        a2,
        v2);
      v37 = this;
      goto LABEL_31;
    }
    v37 = 0LL;
    if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
    {
      v37 = v6;
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
      {
        CanCastTo = 0;
        v37 = (void *)(v8 + 8);
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo < 0 )
      {
        CanCastTo = 0;
        v37 = this + 15;
      }
    }
    goto LABEL_12;
  }
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v37 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
      {
        v37 = this;
        CanCastTo = 0;
        goto LABEL_26;
      }
      if ( InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
      {
        v37 = v10;
        CanCastTo = 0;
      }
      else if ( InlineIsEqualGUID(
                  &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                  &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
      {
        CanCastTo = 0;
        v37 = (void *)(v11 + 8);
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo < 0 )
      {
        if ( !InlineIsEqualGUID(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
        {
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                        (Microsoft::WRL::FtmBase *)(v12 + 8),
                        &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                        &v37);
LABEL_26:
          if ( CanCastTo < 0 )
            goto LABEL_34;
          goto LABEL_12;
        }
        v37 = (void *)v12;
        CanCastTo = 0;
      }
LABEL_12:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 8LL))(v37);
      goto LABEL_30;
    }
    v13 = *(void (__fastcall **)(__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **)))(v9 + 8);
    v37 = this;
    v13(this);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = v5((CWin32ApplicationView *)this, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v37);
  }
LABEL_30:
  if ( CanCastTo >= 0 )
  {
LABEL_31:
    v14 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v37 + 24LL);
    if ( v14 == CWin32ApplicationView::GetWindow )
      v35[0] = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v37 + 6) + 24LL))(*((_QWORD *)v37 + 6));
    else
      v14((CWin32ApplicationView *)v37, (HWND *)v35);
    goto LABEL_78;
  }
LABEL_34:
  v15 = (__int64 (__fastcall **)(__int64, const GUID *, void **))*this;
  v38 = 0LL;
  if ( (char *)*v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v16 = 0LL;
    v38 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea) )
      {
        v16 = (ApplicationViewHelpers *)this;
        v4 = 0;
        v38 = this;
        goto LABEL_47;
      }
      if ( InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02) )
      {
        v16 = (ApplicationViewHelpers *)(this + 1);
      }
      else
      {
        if ( !InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0) )
          goto LABEL_43;
        v16 = (ApplicationViewHelpers *)(this + 2);
      }
      v4 = 0;
      v38 = v16;
LABEL_43:
      if ( v4 < 0 )
      {
        v16 = (ApplicationViewHelpers *)(this + 15);
        if ( !InlineIsEqualGUID(&GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387) )
        {
          v18 = Microsoft::WRL::FtmBase::CanCastTo(
                  (Microsoft::WRL::FtmBase *)(this + 16),
                  &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                  &v38);
          v16 = (ApplicationViewHelpers *)v38;
          v4 = v18;
LABEL_47:
          if ( v4 < 0 )
            goto LABEL_76;
          goto LABEL_48;
        }
        v38 = this + 15;
        v4 = 0;
      }
LABEL_48:
      (*(void (__fastcall **)(ApplicationViewHelpers *))(*(_QWORD *)v16 + 8LL))(v16);
      goto LABEL_51;
    }
    v19 = *(void (__fastcall **)(__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **)))(v17 + 8);
    v38 = this;
    v19(this);
    v4 = 0;
  }
  else
  {
    v4 = (*v15)((__int64)this, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v38);
  }
LABEL_51:
  v16 = (ApplicationViewHelpers *)v38;
  if ( v4 >= 0 )
  {
    v40 = 0LL;
    v20 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*(_QWORD *)v38 + 24LL);
    if ( v20 == CWinRTApplicationView::GetApplication )
    {
      if ( !*((_QWORD *)v38 + 5) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D3,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
          (const char *)0x8007139FLL,
          v34);
LABEL_73:
        v30 = v40;
        if ( v40 )
        {
          v40 = 0LL;
          (*(void (__fastcall **)(_QWORD *))(*v30 + 16LL))(v30);
        }
        v16 = (ApplicationViewHelpers *)v38;
        goto LABEL_76;
      }
      v21 = *((_QWORD *)v38 + 5);
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      v22 = (_QWORD *)*((_QWORD *)v16 + 5);
      v40 = v22;
    }
    else
    {
      if ( (int)v20((CWinRTApplicationView *)v38, (struct IImmersiveApplication **)&v40) < 0 )
        goto LABEL_73;
      v22 = v40;
    }
    v39 = 0LL;
    v23 = *(__int64 (__fastcall **)(__int64, unsigned int, GUID *, _QWORD **))(*v22 + 24LL);
    if ( (char *)v23 == (char *)CImmersiveApp::GetWindows )
    {
      v39 = 0LL;
      AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      v24 = (*(__int64 (__fastcall **)(_QWORD *, __int64, GUID *, _QWORD **))(v22[1] + 352LL))(
              v22 + 1,
              5LL,
              &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
              &v39);
      ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    }
    else
    {
      v24 = v23((__int64)v22, 5u, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v39);
    }
    if ( v24 == -2147023728 )
    {
      v25 = v40;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      v24 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, GUID *, _QWORD **))(*v25 + 24LL))(
              v25,
              0LL,
              &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
              &v39);
    }
    if ( v24 >= 0 )
    {
      v26 = v39;
      v27 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *, HWND *))(*v39 + 32LL);
      if ( v27 == CImmersiveApplicationWindow::GetNativeWindow )
      {
        v35[0] = 0LL;
        v28 = v39[2];
        SetLastError(0);
        if ( !(unsigned int)IsWindowInDestroy(v28) && GetLastError() != 1400 )
          v35[0] = v26[2];
      }
      else
      {
        v27((CImmersiveApplicationWindow *)v39, (HWND *)v35);
      }
    }
    v29 = (__int64)v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    goto LABEL_73;
  }
LABEL_76:
  if ( v16 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(ApplicationViewHelpers *))(*(_QWORD *)v16 + 16LL))(v16);
  }
LABEL_78:
  v31 = v37;
  v32 = v35[0];
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return v32;
}
