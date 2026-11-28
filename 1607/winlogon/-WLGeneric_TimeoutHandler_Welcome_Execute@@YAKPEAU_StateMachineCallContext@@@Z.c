/*
 * XREFs of ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003DF50
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140001760 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003D1C4 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003D2B4 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140040068 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140048D54 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14004C5E8 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14004D13C (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14005EFC8 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int InactivitySettings; // eax
  int v4; // edi
  int v5; // eax
  __int64 WinLogonActivity; // rax
  struct _WINLOGON_JOB *v8; // [rsp+30h] [rbp-2B8h] BYREF
  int v9; // [rsp+38h] [rbp-2B0h]
  int v10; // [rsp+3Ch] [rbp-2ACh] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-2A8h] BYREF
  char *v12; // [rsp+48h] [rbp-2A0h]
  int v13; // [rsp+50h] [rbp-298h]
  _BYTE v14[12]; // [rsp+60h] [rbp-288h] BYREF
  char v15; // [rsp+6Ch] [rbp-27Ch] BYREF
  _BYTE pData[32]; // [rsp+290h] [rbp-58h] BYREF
  int *v17; // [rsp+2B0h] [rbp-38h]
  int v18; // [rsp+2B8h] [rbp-30h]
  int v19; // [rsp+2BCh] [rbp-2Ch]
  struct _WINLOGON_JOB **v20; // [rsp+2C0h] [rbp-28h]
  int v21; // [rsp+2C8h] [rbp-20h]
  int v22; // [rsp+2CCh] [rbp-1Ch]

  v8 = 0LL;
  memset_0(v14, 0, 0x224uLL);
  v2 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v2 + 16), (struct _INACTIVITY_SETTINGS *)v14);
  v4 = InactivitySettings;
  v9 = InactivitySettings;
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
        (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
        InactivitySettings);
    }
  }
  else
  {
    v11[1] = 1;
    v11[0] = 1;
    v12 = &v15;
    v13 = 0;
    v5 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v2, (struct SCREEN_SAVER_DATA *)v11, &v8);
    v4 = v5;
    v9 = v5;
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Eu,
          (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
          v5);
      }
    }
    else
    {
      WlStateMachine_Execute_SetContext(a1, v8);
      NotifyScreenSaverStarted((HANDLE **)v2, 0);
      WaitForJob(v8, 0xFFFFFFFF);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
      }
      NotifyScreenSaverStopped((HANDLE **)v2, 0);
    }
  }
  if ( !v4 )
  {
    WinLogonActivity = CGlobalStore::GetWinLogonActivity(*(_QWORD *)v2);
    if ( WinLogonActivity )
    {
      *(_DWORD *)WinLogonActivity = 2;
      if ( hProvider > 5u
        && (qword_14008B1B0 & 0x400000000000LL) != 0
        && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
      {
        v10 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
        v17 = &v10;
        v18 = 4;
        v19 = 0;
        LODWORD(v8) = 2;
        v20 = &v8;
        v21 = 4;
        v22 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140078B2B,
          (LPCGUID)(WinLogonActivity + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v2);
    }
  }
  CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v2 + 16));
  return WlStateMachineSetSignal(0LL, 0LL);
}
