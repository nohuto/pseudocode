/*
 * XREFs of ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140039C00
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140001A84 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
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

__int64 __fastcall WLGeneric_TimeoutHandler_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  CMachine *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  unsigned int v7; // eax
  _DWORD *WinLogonActivity; // rax
  __int64 v9; // r9
  struct _WINLOGON_JOB *v11; // [rsp+30h] [rbp-2B8h] BYREF
  _DWORD v12[2]; // [rsp+38h] [rbp-2B0h] BYREF
  _DWORD v13[2]; // [rsp+40h] [rbp-2A8h] BYREF
  char *v14; // [rsp+48h] [rbp-2A0h]
  int v15; // [rsp+50h] [rbp-298h]
  unsigned int v16; // [rsp+60h] [rbp-288h] BYREF
  _BYTE v17[8]; // [rsp+64h] [rbp-284h] BYREF
  char v18; // [rsp+6Ch] [rbp-27Ch] BYREF
  _BYTE pData[32]; // [rsp+290h] [rbp-58h] BYREF
  _DWORD *v20; // [rsp+2B0h] [rbp-38h]
  int v21; // [rsp+2B8h] [rbp-30h]
  int v22; // [rsp+2BCh] [rbp-2Ch]
  struct _WINLOGON_JOB **v23; // [rsp+2C0h] [rbp-28h]
  int v24; // [rsp+2C8h] [rbp-20h]
  int v25; // [rsp+2CCh] [rbp-1Ch]

  v2 = 0;
  v11 = 0LL;
  v16 = 0;
  memset_0(v17, 0, 0x220uLL);
  v3 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
  }
  WlInactivityGetSettings((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct _INACTIVITY_SETTINGS *)&v16);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 172LL) == 2 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 46LL;
      v6 = v16;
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
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v16);
      v4 = WPP_GLOBAL_Control;
    }
    v6 = v16;
    if ( v16 )
    {
      if ( v16 == 1 )
        goto LABEL_23;
      if ( v16 <= 3 )
        goto LABEL_33;
      if ( v16 == 4 )
      {
LABEL_23:
        v13[1] = 1;
        v13[0] = 1;
        v14 = &v18;
        v15 = 0;
        v7 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct SCREEN_SAVER_DATA *)v13, &v11);
        v2 = v7;
        v12[1] = v7;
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
          WlStateMachine_Execute_SetContext(a1, v11);
          NotifyScreenSaverStarted((HANDLE **)v3, 0);
          WaitForJob(v11, 0xFFFFFFFF);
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
    WinLogonActivity = (_DWORD *)CGlobalStore::GetWinLogonActivity(*(_QWORD *)v3);
    if ( WinLogonActivity )
    {
      *WinLogonActivity = 2;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        v12[0] = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
        v20 = v12;
        v21 = 4;
        v22 = 0;
        LODWORD(v11) = 2;
        v23 = &v11;
        v24 = 4;
        v25 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140064813,
          (LPCGUID)(v9 + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v3);
    }
  }
  CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v3 + 16));
  return WlStateMachineSetSignal(0, 0LL);
}
