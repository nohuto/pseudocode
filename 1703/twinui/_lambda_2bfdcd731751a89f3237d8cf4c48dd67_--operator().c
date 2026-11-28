/*
 * XREFs of _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2bfdcd731751a89f3237d8cf4c48dd67___::Run @ 0x180474520 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2bfdcd731751a89f3237d8cf4c48dd67___--Run.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18007D704 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18007D8C0 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18007D9B4 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18007DA14 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x180094B94 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800CCF5C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800CD87C (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1804738F4 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18047421C (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x180474914 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 */

__int64 __fastcall lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator()(__int64 a1, __int64 a2, bool a3)
{
  _TABLETMODESTATE v4; // r8d
  int v5; // edx
  HRESULT v6; // eax
  unsigned int v7; // edi
  TabletModeController *v8; // rcx
  HRESULT v9; // edx
  _TABLETMODESTATE v10; // ecx
  int v11; // r8d
  _DWORD *v12; // rdx
  TabletModeControllerTelemetry::SetMode setMode; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &setMode,
    "SetMode",
    a3);
  v4 = *(_DWORD *)a1;
  v5 = *(_DWORD *)(a1 + 4);
  setMode.__vftable = (TabletModeControllerTelemetry::SetMode_vtbl *)TabletModeControllerTelemetry::SetMode::`vftable';
  TabletModeControllerTelemetry::SetMode::StartActivity(&setMode, v5, v4);
  TabletModeController::PublishWnfStateData(*(const _TABLETMODESTATE *)a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v6 = TabletModeController::SetWindowManagement(
         *(TabletModeController **)(a1 + 16),
         (const _TABLETMODESTATE)*(_DWORD *)a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*(IObjectArray **)(a1 + 8), *(_TABLETMODESTATE *)a1);
    TabletModeController::HandleSwitchModeTelemetry(
      *(TabletModeController **)(a1 + 16),
      *(_TABLETMODESTATE *)a1,
      *(_TMCTRIGGER *)(a1 + 4));
    TabletModeController::SaveMode(v8, *(const _TABLETMODESTATE *)a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(
      *(TabletModeController **)(a1 + 16),
      *(const _TABLETMODESTATE *)a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &setMode,
      v9);
    v10 = *(_DWORD *)a1;
    v11 = *(_DWORD *)(a1 + 4);
    v12 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 548LL);
    v12[2] = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 560LL);
    v12[4] = v11;
    v12[3] = v10 == TABLETMODESTATE_TABLETMODE;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(*(_QWORD *)(a1 + 16) + 548LL));
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
      (CSMState *)(*(_QWORD *)(a1 + 16) + 548LL),
      (CSMState *)(*(_QWORD *)(a1 + 16) + 552LL),
      (TabletModeState *)(*(_QWORD *)(a1 + 16) + 556LL),
      (TabletModeState *)(*(_QWORD *)(a1 + 16) + 560LL),
      (_TMCTRIGGER *)(*(_QWORD *)(a1 + 16) + 564LL));
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x25Cu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v6);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode(&setMode);
  return v7;
}
