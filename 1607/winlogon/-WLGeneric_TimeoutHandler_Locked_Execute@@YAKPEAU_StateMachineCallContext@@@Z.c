/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140001760 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400036B4 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140004570 (-AsyncLogoff@@YAKK@Z.c)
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

__int64 __fastcall WLGeneric_TimeoutHandler_Locked_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // r15d
  __int64 v3; // rsi
  unsigned int InactivitySettings; // eax
  unsigned int v5; // ebx
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 WinLogonActivity; // rax
  struct _WINLOGON_JOB *v14; // [rsp+38h] [rbp-2C0h] BYREF
  int v15; // [rsp+40h] [rbp-2B8h] BYREF
  _DWORD v16[2]; // [rsp+48h] [rbp-2B0h] BYREF
  char *v17; // [rsp+50h] [rbp-2A8h]
  int v18; // [rsp+58h] [rbp-2A0h]
  __int64 v19; // [rsp+60h] [rbp-298h] BYREF
  char v20; // [rsp+6Ch] [rbp-28Ch] BYREF
  _BYTE pData[32]; // [rsp+290h] [rbp-68h] BYREF
  int *v22; // [rsp+2B0h] [rbp-48h]
  int v23; // [rsp+2B8h] [rbp-40h]
  int v24; // [rsp+2BCh] [rbp-3Ch]
  struct _WINLOGON_JOB **v25; // [rsp+2C0h] [rbp-38h]
  int v26; // [rsp+2C8h] [rbp-30h]
  int v27; // [rsp+2CCh] [rbp-2Ch]

  v14 = 0LL;
  memset_0(&v19, 0, 0x224uLL);
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v3 + 16), (struct _INACTIVITY_SETTINGS *)&v19);
  v5 = InactivitySettings;
  if ( !InactivitySettings )
  {
    if ( (_DWORD)v19 )
    {
      if ( (_DWORD)v19 == 1 )
        goto LABEL_24;
      if ( (_DWORD)v19 != 2 )
      {
        if ( (_DWORD)v19 == 3 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x31u,
              (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
          }
          v2 = 1;
          goto LABEL_50;
        }
        if ( (_DWORD)v19 != 4 )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_50;
          }
          v7 = 50;
          goto LABEL_48;
        }
LABEL_24:
        v16[1] = 1;
        v16[0] = 1;
        v17 = &v20;
        v18 = 1;
        v9 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct SCREEN_SAVER_DATA *)v16, &v14);
        v5 = v9;
        if ( v9 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x33u,
              (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
              v9);
          }
        }
        else
        {
          WlStateMachine_Execute_SetContext(a1, v14);
          v10 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C2u);
          if ( v10
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x34u,
              (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
              v10);
          }
          NotifyScreenSaverStarted((HANDLE **)v3, 1u);
          WaitForJob(v14, 0xFFFFFFFF);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x35u,
              (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
          }
          v11 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C3u);
          v5 = v11;
          if ( v11
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x36u,
              (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
              v11);
          }
          NotifyScreenSaverStopped((HANDLE **)v3, 1u);
        }
        goto LABEL_50;
      }
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_50;
    }
    v7 = 48;
LABEL_48:
    v8 = v19;
    goto LABEL_49;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 47;
    v8 = InactivitySettings;
LABEL_49:
    WPP_SF_D(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids, v8);
  }
LABEL_50:
  if ( !v5 )
  {
    WinLogonActivity = CGlobalStore::GetWinLogonActivity(*(_QWORD *)v3);
    if ( WinLogonActivity )
    {
      *(_DWORD *)WinLogonActivity = 2;
      if ( hProvider > 5u
        && (qword_14008B1B0 & 0x400000000000LL) != 0
        && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
      {
        v15 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
        v22 = &v15;
        v23 = 4;
        v24 = 0;
        LODWORD(v14) = 2;
        v25 = &v14;
        v26 = 4;
        v27 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140078B2B,
          (LPCGUID)(WinLogonActivity + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v3);
    }
  }
  CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v3 + 16));
  if ( v2 )
    AsyncLogoff((PVOID)0x14);
  return WlStateMachineSetSignal(0LL, 0LL);
}
