/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A120
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140002A30 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140002D4C (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140004E38 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140024520 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039F04 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039FF4 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14003B280 (-WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C5C8 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x1400454E4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140047E8C (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14004CC98 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Locked_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r14d
  int v3; // r12d
  __int64 v4; // rdi
  __int64 v5; // r9
  CMachine *v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 WinLogonActivity; // rax
  struct _WINLOGON_JOB *v13; // [rsp+30h] [rbp-2C8h] BYREF
  int v14; // [rsp+38h] [rbp-2C0h] BYREF
  _DWORD v15[2]; // [rsp+40h] [rbp-2B8h] BYREF
  char *v16; // [rsp+48h] [rbp-2B0h]
  int v17; // [rsp+50h] [rbp-2A8h]
  unsigned int v18; // [rsp+60h] [rbp-298h] BYREF
  char v19[8]; // [rsp+64h] [rbp-294h] BYREF
  char v20; // [rsp+6Ch] [rbp-28Ch] BYREF
  char pData[32]; // [rsp+290h] [rbp-68h] BYREF
  int *v22; // [rsp+2B0h] [rbp-48h]
  int v23; // [rsp+2B8h] [rbp-40h]
  int v24; // [rsp+2BCh] [rbp-3Ch]
  struct _WINLOGON_JOB **v25; // [rsp+2C0h] [rbp-38h]
  int v26; // [rsp+2C8h] [rbp-30h]
  int v27; // [rsp+2CCh] [rbp-2Ch]

  v2 = 0;
  v13 = 0LL;
  v18 = 0;
  memset_0(v19, 0, 0x220uLL);
  v3 = 0;
  v4 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
  }
  WlInactivityGetSettings((struct _WLSM_GLOBAL_CONTEXT *)v4, (struct _INACTIVITY_SETTINGS *)&v18);
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 16) + 172LL) != 2 || (v5 = v18, v18 == 3) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v18);
      v6 = WPP_GLOBAL_Control;
    }
    v5 = v18;
    if ( v18 )
    {
      switch ( v18 )
      {
        case 1u:
          goto LABEL_26;
        case 2u:
          break;
        case 3u:
          v3 = 1;
          break;
        case 4u:
LABEL_26:
          v15[1] = 1;
          v15[0] = 1;
          v16 = &v20;
          v17 = 1;
          v8 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v4, (struct SCREEN_SAVER_DATA *)v15, &v13);
          v2 = v8;
          if ( v8 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v8);
            }
          }
          else
          {
            WlStateMachine_Execute_SetContext(a1, v13);
            v9 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v4, 0x12C2u);
            if ( v9
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v9);
            }
            NotifyScreenSaverStarted((HANDLE **)v4, 1u);
            WaitForJob(v13, 0xFFFFFFFF);
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x2Au,
                (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
            }
            v10 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v4, 0x12C3u);
            v2 = v10;
            if ( v10
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v10);
            }
            NotifyScreenSaverStopped((HANDLE **)v4, 1u);
          }
          break;
        default:
          if ( v6 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v6 + 7) & 0x20000) != 0
            && *((_BYTE *)v6 + 25) >= 2u )
          {
            v7 = 39LL;
            goto LABEL_11;
          }
          break;
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v7 = 37LL;
LABEL_11:
      WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v5);
    }
  }
  if ( !v2 )
  {
    WinLogonActivity = CGlobalStore::GetWinLogonActivity(*(_QWORD *)v4);
    if ( WinLogonActivity )
    {
      *(_DWORD *)WinLogonActivity = 2;
      if ( hProvider > 5u
        && (qword_140075060 & 0x400000000000LL) != 0
        && (qword_140075068 & 0x400000000000LL) == qword_140075068 )
      {
        v14 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 88LL);
        v22 = &v14;
        v23 = 4;
        v24 = 0;
        LODWORD(v13) = 2;
        v25 = &v13;
        v26 = 4;
        v27 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140065863,
          (LPCGUID)(WinLogonActivity + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v4);
    }
  }
  CSession::SwitchDesktop(*(_QWORD *)(v4 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v4 + 16));
  if ( v3 )
    AsyncLogoff((PVOID)0x14);
  return WlStateMachineSetSignal(0LL, 0LL);
}
