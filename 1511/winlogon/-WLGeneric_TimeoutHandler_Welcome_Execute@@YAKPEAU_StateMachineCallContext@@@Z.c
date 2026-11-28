/*
 * XREFs of ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003AD80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140002D4C (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140004E38 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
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

__int64 __fastcall WLGeneric_TimeoutHandler_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  CMachine *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  unsigned int v7; // eax
  __int64 WinLogonActivity; // rax
  struct _WINLOGON_JOB *v10; // [rsp+30h] [rbp-2B8h] BYREF
  _DWORD v11[2]; // [rsp+38h] [rbp-2B0h] BYREF
  _DWORD v12[2]; // [rsp+40h] [rbp-2A8h] BYREF
  char *v13; // [rsp+48h] [rbp-2A0h]
  int v14; // [rsp+50h] [rbp-298h]
  unsigned int v15; // [rsp+60h] [rbp-288h] BYREF
  _BYTE v16[8]; // [rsp+64h] [rbp-284h] BYREF
  char v17; // [rsp+6Ch] [rbp-27Ch] BYREF
  _BYTE pData[32]; // [rsp+290h] [rbp-58h] BYREF
  _DWORD *v19; // [rsp+2B0h] [rbp-38h]
  int v20; // [rsp+2B8h] [rbp-30h]
  int v21; // [rsp+2BCh] [rbp-2Ch]
  struct _WINLOGON_JOB **v22; // [rsp+2C0h] [rbp-28h]
  int v23; // [rsp+2C8h] [rbp-20h]
  int v24; // [rsp+2CCh] [rbp-1Ch]

  v2 = 0;
  v10 = 0LL;
  v15 = 0;
  memset_0(v16, 0, 0x220uLL);
  v3 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
  }
  WlInactivityGetSettings((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct _INACTIVITY_SETTINGS *)&v15);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 172LL) == 2 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 46LL;
      v6 = v15;
LABEL_10:
      WPP_SF_D(*((_QWORD *)v4 + 2), v5, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v6);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v15);
      v4 = WPP_GLOBAL_Control;
    }
    v6 = v15;
    if ( v15 )
    {
      if ( v15 == 1 )
        goto LABEL_23;
      if ( v15 <= 3 )
        goto LABEL_33;
      if ( v15 == 4 )
      {
LABEL_23:
        v12[1] = 1;
        v12[0] = 1;
        v13 = &v17;
        v14 = 0;
        v7 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct SCREEN_SAVER_DATA *)v12, &v10);
        v2 = v7;
        v11[1] = v7;
        if ( v7 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v7);
          }
        }
        else
        {
          WlStateMachine_Execute_SetContext(a1, v10);
          NotifyScreenSaverStarted((HANDLE **)v3, 0);
          WaitForJob(v10, 0xFFFFFFFF);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x32u,
              (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
          }
          NotifyScreenSaverStopped((HANDLE **)v3, 0);
        }
      }
      else if ( v4 != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)v4 + 7) & 0x20000) != 0
             && *((_BYTE *)v4 + 25) >= 2u )
      {
        v5 = 48LL;
        goto LABEL_10;
      }
    }
  }
LABEL_33:
  if ( !v2 )
  {
    WinLogonActivity = CGlobalStore::GetWinLogonActivity(*(_QWORD *)v3);
    if ( WinLogonActivity )
    {
      *(_DWORD *)WinLogonActivity = 2;
      if ( hProvider > 5u
        && (qword_140075060 & 0x400000000000LL) != 0
        && (qword_140075068 & 0x400000000000LL) == qword_140075068 )
      {
        v11[0] = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
        v19 = v11;
        v20 = 4;
        v21 = 0;
        LODWORD(v10) = 2;
        v22 = &v10;
        v23 = 4;
        v24 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140065863,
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
  return WlStateMachineSetSignal(0LL, 0LL);
}
