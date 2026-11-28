/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140039450
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140001128 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002140 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14000FD10 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140038D9C (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140038E8C (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14003A0F0 (-WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003B438 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x14003DCE0 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140044164 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140046B4C (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14004B85C (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  DWORD v3; // r13d
  int v4; // eax
  unsigned int v5; // edi
  CMachine *v6; // rcx
  void *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // r13d
  struct _WLSM_GLOBAL_CONTEXT *v14; // [rsp+38h] [rbp-2C0h]
  BOOL v15; // [rsp+40h] [rbp-2B8h]
  int v16; // [rsp+44h] [rbp-2B4h]
  int v17; // [rsp+48h] [rbp-2B0h]
  struct _WINLOGON_JOB *v18; // [rsp+50h] [rbp-2A8h] BYREF
  DWORD TickCount; // [rsp+58h] [rbp-2A0h]
  int v20; // [rsp+5Ch] [rbp-29Ch]
  struct _StateMachineCallContext *v21; // [rsp+60h] [rbp-298h]
  BOOL v22; // [rsp+68h] [rbp-290h]
  _DWORD v23[2]; // [rsp+70h] [rbp-288h] BYREF
  LPVOID v24; // [rsp+78h] [rbp-280h] BYREF
  int v25; // [rsp+80h] [rbp-278h]
  _DWORD v26[2]; // [rsp+88h] [rbp-270h] BYREF
  char *v27; // [rsp+90h] [rbp-268h]
  int v28; // [rsp+98h] [rbp-260h]
  unsigned int v29; // [rsp+A0h] [rbp-258h] BYREF
  int v30; // [rsp+A4h] [rbp-254h] BYREF
  char v31; // [rsp+ACh] [rbp-24Ch] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v21 = a1;
  v2 = 0;
  v18 = 0LL;
  v29 = 0;
  memset_0(&v30, 0, 0x220uLL);
  TickCount = 0;
  v3 = 0;
  v16 = 0;
  v15 = 0;
  v17 = 0;
  v14 = (struct _WLSM_GLOBAL_CONTEXT *)v1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
  }
  WlInactivityGetSettings((struct _WLSM_GLOBAL_CONTEXT *)v1, (struct _INACTIVITY_SETTINGS *)&v29);
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 172LL) == 2 )
  {
    v4 = v29;
    if ( v29 <= 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v29);
      }
LABEL_11:
      v5 = 0;
      goto LABEL_81;
    }
    if ( v29 == 4 )
      v4 = 2;
    v29 = v4;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v29);
  }
  if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
      v6 = WPP_GLOBAL_Control;
    }
    v30 = 0;
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
  }
  switch ( v29 )
  {
    case 0u:
      goto LABEL_11;
    case 1u:
      v5 = 0;
      goto LABEL_40;
    case 2u:
      v5 = 12;
LABEL_37:
      if ( !v30 )
        goto LABEL_81;
      goto LABEL_40;
    case 3u:
      v17 = 1;
      v20 = 1;
      v5 = 0;
      goto LABEL_37;
  }
  v5 = 12;
  if ( v29 != 4 )
  {
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x20000) != 0 && *((_BYTE *)v6 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v6 + 2), 27LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v29);
    goto LABEL_81;
  }
LABEL_40:
  if ( v29 != 1 && v29 <= 3 )
  {
    v23[1] = 1;
    v23[0] = 1;
    v25 = 1;
    v7 = WLAlloc(0x20uLL);
    v24 = v7;
    if ( !v7 )
      goto LABEL_81;
    StringCchCopyW((unsigned __int16 *)v7, 0x10uLL, L"scrnsave.scr /s");
    v8 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v1, (struct SCREEN_SAVER_DATA *)v23, &v18);
    UHHeapFree(&v24);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v8);
      }
LABEL_80:
      v1 = (__int64)v14;
      goto LABEL_81;
    }
    WlStateMachine_Execute_SetContext(v21, v18);
    if ( WaitForJob(v18, 1000 * v30) )
    {
      v17 = 0;
      v20 = 0;
      v5 = 0;
    }
LABEL_73:
    if ( v16 && v5 )
    {
      v12 = v3 > TickCount ? v3 - TickCount : -1 - TickCount + v3;
      if ( v12 < 1000 * v30 )
        v5 = 0;
    }
    goto LABEL_80;
  }
  v26[1] = 1;
  v26[0] = v29 == 4;
  v28 = 1;
  v27 = &v31;
  v9 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v1, (struct SCREEN_SAVER_DATA *)v26, &v18);
  if ( !v9 )
  {
    TickCount = GetTickCount();
    WlStateMachine_Execute_SetContext(v21, v18);
    v10 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C2u);
    if ( v10
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v10);
    }
    NotifyScreenSaverStarted((HANDLE **)v1, 1u);
    if ( WaitForJob(v18, 0xFFFFFFFF) )
    {
      v3 = GetTickCount();
      v16 = 1;
    }
    else
    {
      v16 = 0;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
    }
    v15 = *((_QWORD *)v21 + 2) == 0LL;
    v22 = v15;
    v11 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C3u);
    if ( v11
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v11);
    }
    NotifyScreenSaverStopped((HANDLE **)v1, 1u);
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v9);
  }
LABEL_81:
  if ( v5 )
    WlAccessibilitySwitchDesktop(v1, 0LL, 0, 0);
  else
    CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v1 + 16));
  if ( !v15 )
  {
    if ( v17 )
      AsyncLogoff((PVOID)0x14);
    return (unsigned int)WlStateMachineSetSignal(v5, 0LL);
  }
  return v2;
}
