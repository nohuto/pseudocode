/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003DC80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400019A0 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140002C54 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012BA0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003DA7C (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003DB64 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140040728 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14004E82C (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14005197C (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400522FC (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x1400652C0 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Locked_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // r15d
  __int64 v3; // rsi
  unsigned int InactivitySettings; // eax
  CSession *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  int v8; // eax
  int v9; // eax
  int v10; // eax
  struct _WINLOGON_JOB *v12; // [rsp+30h] [rbp-278h] BYREF
  _DWORD v13[2]; // [rsp+38h] [rbp-270h] BYREF
  char *v14; // [rsp+40h] [rbp-268h]
  int v15; // [rsp+48h] [rbp-260h]
  __int64 v16; // [rsp+50h] [rbp-258h] BYREF
  char v17; // [rsp+5Ch] [rbp-24Ch] BYREF

  v12 = 0LL;
  memset_0(&v16, 0, 0x224uLL);
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v3 + 16), (struct _INACTIVITY_SETTINGS *)&v16);
  if ( !InactivitySettings )
  {
    if ( (_DWORD)v16 )
    {
      if ( (_DWORD)v16 == 1 )
        goto LABEL_24;
      if ( (_DWORD)v16 != 2 )
      {
        if ( (_DWORD)v16 == 3 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x31u,
              (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
          }
          v2 = 1;
          goto LABEL_50;
        }
        if ( (_DWORD)v16 != 4 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_50;
          }
          v6 = 50;
          goto LABEL_48;
        }
LABEL_24:
        v13[1] = 1;
        v13[0] = 1;
        v14 = &v17;
        v15 = 1;
        v8 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct SCREEN_SAVER_DATA *)v13, &v12);
        if ( v8 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x33u,
              (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids,
              v8);
          }
        }
        else
        {
          WlStateMachine_Execute_SetContext(a1, v12);
          v9 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C2u);
          if ( v9
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x34u,
              (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids,
              v9);
          }
          NotifyScreenSaverStarted((CGlobalStore **)v3, 1u);
          WaitForJob(v12, 0xFFFFFFFF);
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x35u,
              (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
          }
          v10 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C3u);
          if ( v10
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x36u,
              (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids,
              v10);
          }
          NotifyScreenSaverStopped((CGlobalStore **)v3, 1u);
        }
        goto LABEL_50;
      }
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_50;
    }
    v6 = 48;
LABEL_48:
    v7 = v16;
    goto LABEL_49;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 47;
    v7 = InactivitySettings;
LABEL_49:
    WPP_SF_D(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids, v7);
  }
LABEL_50:
  CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v3 + 16));
  if ( v2 )
    AsyncLogoff((PVOID)0x14);
  return WlStateMachineSetSignal(0LL, 0LL);
}
