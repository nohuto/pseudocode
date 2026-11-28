/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400036B4 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140004570 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003D1C4 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003D2B4 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140040068 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140048D54 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14004C5E8 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14004D13C (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14005EFC8 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // r14
  unsigned int v2; // ebx
  unsigned int v3; // edi
  DWORD v4; // r12d
  int v5; // r13d
  int InactivitySettings; // eax
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  void *v9; // rax
  unsigned int v10; // esi
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // r9d
  unsigned int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r12d
  struct _StateMachineSignalData *v18; // rdx
  __int64 v19; // rcx
  BOOL v21; // [rsp+34h] [rbp-2D4h]
  int v22; // [rsp+38h] [rbp-2D0h]
  struct _WINLOGON_JOB *v23; // [rsp+40h] [rbp-2C8h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v24; // [rsp+48h] [rbp-2C0h]
  DWORD TickCount; // [rsp+50h] [rbp-2B8h]
  int v26; // [rsp+54h] [rbp-2B4h]
  struct _StateMachineCallContext *v27; // [rsp+58h] [rbp-2B0h]
  BOOL v28; // [rsp+60h] [rbp-2A8h]
  _DWORD v29[2]; // [rsp+68h] [rbp-2A0h] BYREF
  LPVOID v30; // [rsp+70h] [rbp-298h] BYREF
  int v31; // [rsp+78h] [rbp-290h]
  __int64 v32; // [rsp+80h] [rbp-288h] BYREF
  __int64 v33; // [rsp+88h] [rbp-280h]
  __int64 v34; // [rsp+90h] [rbp-278h]
  _DWORD v35[2]; // [rsp+98h] [rbp-270h] BYREF
  char *v36; // [rsp+A0h] [rbp-268h]
  int v37; // [rsp+A8h] [rbp-260h]
  unsigned int v38; // [rsp+B0h] [rbp-258h] BYREF
  int v39; // [rsp+B4h] [rbp-254h]
  char v40; // [rsp+BCh] [rbp-24Ch] BYREF

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v27 = a1;
  v2 = 0;
  v23 = 0LL;
  v3 = 12;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  memset_0(&v38, 0, 0x224uLL);
  TickCount = 0;
  v4 = 0;
  v5 = 0;
  v21 = 0;
  v22 = 0;
  v24 = v1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*((CSession **)v1 + 2), (struct _INACTIVITY_SETTINGS *)&v38);
  LODWORD(v33) = 2;
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
        InactivitySettings);
    }
    v3 = 12;
    goto LABEL_79;
  }
  switch ( v38 )
  {
    case 0u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
      }
      goto LABEL_72;
    case 1u:
      v3 = 0;
      goto LABEL_32;
    case 2u:
      v3 = 12;
      if ( !v39 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v8 = 31;
LABEL_30:
        WPP_SF_(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
        goto LABEL_79;
      }
LABEL_32:
      if ( v38 == 1 || v38 > 3 )
      {
        v35[1] = 1;
        v35[0] = v38 == 4;
        v37 = 1;
        v36 = &v40;
        v14 = RunScreenSaver(v1, (struct SCREEN_SAVER_DATA *)v35, &v23);
        if ( v14 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_79;
          }
          v12 = 35;
          v13 = v14;
LABEL_40:
          WPP_SF_D(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids, v13);
          goto LABEL_79;
        }
        TickCount = GetTickCount();
        WlStateMachine_Execute_SetContext(v27, v23);
        v15 = ReportAuditingLog(v1, 0x12C2u);
        if ( v15
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
            v15);
        }
        NotifyScreenSaverStarted((HANDLE **)v1, 1u);
        if ( WaitForJob(v23, 0xFFFFFFFF) )
        {
          v4 = GetTickCount();
          v5 = 1;
        }
        else
        {
          v5 = 0;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids);
        }
        v21 = *((_QWORD *)v27 + 2) == 0LL;
        v28 = v21;
        v16 = ReportAuditingLog(v24, 0x12C3u);
        if ( v16
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids,
            v16);
        }
        NotifyScreenSaverStopped((HANDLE **)v24, 1u);
      }
      else
      {
        v29[1] = 1;
        v29[0] = 1;
        v31 = 1;
        v9 = WLAlloc(0x20uLL);
        v30 = v9;
        if ( !v9 )
          goto LABEL_79;
        StringCchCopyW((unsigned __int16 *)v9, 0x10uLL, (size_t *)L"scrnsave.scr /s");
        v10 = RunScreenSaver(v1, (struct SCREEN_SAVER_DATA *)v29, &v23);
        UHHeapFree(&v30);
        if ( v10 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_79;
          }
          v12 = 34;
          v13 = v10;
          goto LABEL_40;
        }
        WlStateMachine_Execute_SetContext(v27, v23);
        if ( WaitForJob(v23, 1000 * v39) )
        {
          v22 = 0;
          v26 = 0;
          v3 = 0;
        }
      }
      if ( !v5 || !v3 )
      {
        v1 = v24;
        goto LABEL_79;
      }
      if ( v4 > TickCount )
        v17 = v4 - TickCount;
      else
        v17 = -1 - TickCount + v4;
      v1 = v24;
      if ( v17 >= 1000 * v39 )
      {
        LODWORD(v33) = 3;
        goto LABEL_79;
      }
LABEL_72:
      v3 = 0;
      goto LABEL_79;
    case 3u:
      v22 = 1;
      v26 = 1;
      if ( !v39 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v8 = 32;
        goto LABEL_30;
      }
      goto LABEL_32;
  }
  v3 = 12;
  if ( v38 == 4 )
    goto LABEL_32;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_83a47ca5ede43f6b79730bb9328b1bb7_Traceguids, v38);
  }
LABEL_79:
  if ( v3 )
    WlAccessibilitySwitchDesktop((__int64)v1, 0LL, 0, 0);
  else
    CSession::SwitchDesktop(*((_QWORD *)v1 + 2), 2, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*((CSession **)v1 + 2));
  if ( !v21 )
  {
    if ( v22 )
      AsyncLogoff((PVOID)0x14);
    if ( v3 == 12 )
    {
      v18 = (struct _StateMachineSignalData *)&v32;
      v19 = 12LL;
    }
    else
    {
      v18 = 0LL;
      v19 = v3;
    }
    return (unsigned int)WlStateMachineSetSignal(v19, v18);
  }
  return v2;
}
