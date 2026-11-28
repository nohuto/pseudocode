/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140001128 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140001A84 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14000FD10 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140038D9C (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140038E8C (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14003A0F0 (-WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003B438 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140044164 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140046B4C (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14004B85C (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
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
  _DWORD *WinLogonActivity; // rax
  __int64 v12; // r9
  int v13; // r10d
  struct _WINLOGON_JOB *v15; // [rsp+30h] [rbp-2C8h] BYREF
  int v16; // [rsp+38h] [rbp-2C0h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-2B8h] BYREF
  char *v18; // [rsp+48h] [rbp-2B0h]
  int v19; // [rsp+50h] [rbp-2A8h]
  unsigned int v20; // [rsp+60h] [rbp-298h] BYREF
  char v21[8]; // [rsp+64h] [rbp-294h] BYREF
  char v22; // [rsp+6Ch] [rbp-28Ch] BYREF
  char pData[32]; // [rsp+290h] [rbp-68h] BYREF
  int *v24; // [rsp+2B0h] [rbp-48h]
  int v25; // [rsp+2B8h] [rbp-40h]
  int v26; // [rsp+2BCh] [rbp-3Ch]
  struct _WINLOGON_JOB **v27; // [rsp+2C0h] [rbp-38h]
  int v28; // [rsp+2C8h] [rbp-30h]
  int v29; // [rsp+2CCh] [rbp-2Ch]

  v2 = 0;
  v15 = 0LL;
  v20 = 0;
  memset_0(v21, 0, 0x220uLL);
  v3 = 0;
  v4 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
  }
  WlInactivityGetSettings((struct _WLSM_GLOBAL_CONTEXT *)v4, (struct _INACTIVITY_SETTINGS *)&v20);
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 16) + 172LL) != 2 || (v5 = v20, v20 == 3) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v20);
      v6 = WPP_GLOBAL_Control;
    }
    v5 = v20;
    if ( v20 )
    {
      switch ( v20 )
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
          v17[1] = 1;
          v17[0] = 1;
          v18 = &v22;
          v19 = 1;
          v8 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v4, (struct SCREEN_SAVER_DATA *)v17, &v15);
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
            WlStateMachine_Execute_SetContext(a1, v15);
            v9 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v4, 0x12C2u);
            if ( v9
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v9);
            }
            NotifyScreenSaverStarted((HANDLE **)v4, 1u);
            WaitForJob(v15, 0xFFFFFFFF);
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
    WinLogonActivity = (_DWORD *)CGlobalStore::GetWinLogonActivity(*(_QWORD *)v4);
    if ( WinLogonActivity )
    {
      *WinLogonActivity = 2;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        v16 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 88LL);
        v24 = &v16;
        v25 = 4;
        v26 = 0;
        LODWORD(v15) = v13;
        v27 = &v15;
        v28 = 4;
        v29 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140064813,
          (LPCGUID)(v12 + 8),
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
  return WlStateMachineSetSignal(0, 0LL);
}
