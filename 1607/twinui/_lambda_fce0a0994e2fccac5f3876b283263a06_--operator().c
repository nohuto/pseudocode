/*
 * XREFs of _lambda_fce0a0994e2fccac5f3876b283263a06_::operator() @ 0x18001CF90
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fce0a0994e2fccac5f3876b283263a06_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18001CF80 (-Run@-$CTaskWrapper@V_lambda_fce0a0994e2fccac5f3876b283263a06_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18001D1E0 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??$?0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@SetMode@TabletModeControllerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@Z @ 0x18001D20C (--$-0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@@SetMode@TabletModeControllerTelemetry@@AEAA@U-$in.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18001D2C4 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180106F70 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180107324 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18010744C (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18010748C (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180138A6C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ @ 0x18018AF24 (-Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18018AFB0 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1801A2FDC (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1801A4F14 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_fce0a0994e2fccac5f3876b283263a06_::operator()(unsigned int *a1, __int64 a2)
{
  unsigned int *v2; // rsi
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  unsigned int v7; // ecx
  int v8; // r8d
  _DWORD *v9; // rdx
  unsigned int *v10; // rbx
  wil::TraceLoggingProvider *v11; // rax
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-168h]
  _BYTE v15[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = a1 + 1;
  TabletModeControllerTelemetry::SetMode::SetMode(v15, a2, a1 + 1, a1);
  TabletModeController::PublishWnfStateData(*a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v4 = TabletModeController::SetWindowManagement(*((_QWORD *)a1 + 2), *a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x235,
      (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4,
      v14);
  }
  else
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), *a1);
    TabletModeController::HandleSwitchModeTelemetry(*((_QWORD *)a1 + 2), *a1, *v2);
    TabletModeController::SaveMode(v6, *a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(*((_QWORD *)a1 + 2), *a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
    v7 = *a1;
    v8 = *v2;
    v9 = (_DWORD *)(*((_QWORD *)a1 + 2) + 540LL);
    v9[2] = *(_DWORD *)(*((_QWORD *)a1 + 2) + 552LL);
    v9[4] = v8;
    v9[3] = v7 == 1;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(*((_QWORD *)a1 + 2) + 540LL));
    v10 = (unsigned int *)(*((_QWORD *)a1 + 2) + 540LL);
    v11 = TabletModeControllerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
    {
      TabletModeControllerTelemetry::Instance();
      TabletModeControllerTelemetry::TabletModeCSMEvent_(v12, *v10, v10[1], v10[2]);
    }
    v5 = 0;
  }
  TabletModeControllerTelemetry::SetMode::~SetMode((TabletModeControllerTelemetry::SetMode *)v15);
  return v5;
}
