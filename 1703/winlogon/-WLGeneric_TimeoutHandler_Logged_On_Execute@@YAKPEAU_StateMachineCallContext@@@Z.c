/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003E030
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400019A0 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140002C54 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012BA0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140029518 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14002D2D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  DWORD v4; // r12d
  int v5; // r13d
  struct _WLSM_GLOBAL_CONTEXT *v6; // r14
  int InactivitySettings; // eax
  CSession *v8; // rcx
  unsigned __int16 v9; // dx
  void *v10; // rax
  unsigned int v11; // esi
  CSession *v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // r9d
  unsigned int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r12d
  struct _StateMachineSignalData *v19; // rdx
  __int64 v20; // rcx
  BOOL v22; // [rsp+34h] [rbp-2D4h]
  int v23; // [rsp+38h] [rbp-2D0h]
  struct _WINLOGON_JOB *v24; // [rsp+40h] [rbp-2C8h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v25; // [rsp+48h] [rbp-2C0h]
  DWORD TickCount; // [rsp+50h] [rbp-2B8h]
  int v27; // [rsp+54h] [rbp-2B4h]
  struct _StateMachineCallContext *v28; // [rsp+58h] [rbp-2B0h]
  BOOL v29; // [rsp+60h] [rbp-2A8h]
  _DWORD v30[2]; // [rsp+68h] [rbp-2A0h] BYREF
  LPVOID v31; // [rsp+70h] [rbp-298h] BYREF
  int v32; // [rsp+78h] [rbp-290h]
  __int64 v33; // [rsp+80h] [rbp-288h] BYREF
  __int64 v34; // [rsp+88h] [rbp-280h]
  __int64 v35; // [rsp+90h] [rbp-278h]
  _DWORD v36[2]; // [rsp+98h] [rbp-270h] BYREF
  char *v37; // [rsp+A0h] [rbp-268h]
  int v38; // [rsp+A8h] [rbp-260h]
  unsigned int v39; // [rsp+B0h] [rbp-258h] BYREF
  int v40; // [rsp+B4h] [rbp-254h]
  char v41; // [rsp+BCh] [rbp-24Ch] BYREF

  v28 = a1;
  v2 = 0;
  v24 = 0LL;
  v3 = 12;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  memset_0(&v39, 0, 0x224uLL);
  TickCount = 0;
  v4 = 0;
  v5 = 0;
  v22 = 0;
  v23 = 0;
  v6 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v25 = v6;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*((CSession **)v6 + 2), (struct _INACTIVITY_SETTINGS *)&v39);
  LODWORD(v34) = 2;
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids,
        InactivitySettings);
    }
    v3 = 12;
    goto LABEL_79;
  }
  switch ( v39 )
  {
    case 0u:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
      }
      goto LABEL_72;
    case 1u:
      v3 = 0;
      goto LABEL_32;
    case 2u:
      v3 = 12;
      if ( !v40 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v9 = 31;
LABEL_30:
        WPP_SF_(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
        goto LABEL_79;
      }
LABEL_32:
      if ( v39 == 1 || v39 > 3 )
      {
        v36[1] = 1;
        v36[0] = v39 == 4;
        v38 = 1;
        v37 = &v41;
        v15 = RunScreenSaver(v6, (struct SCREEN_SAVER_DATA *)v36, &v24);
        if ( v15 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_79;
          }
          v13 = 35;
          v14 = v15;
LABEL_40:
          WPP_SF_D(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids, v14);
          goto LABEL_79;
        }
        TickCount = GetTickCount();
        WlStateMachine_Execute_SetContext(v28, v24);
        v16 = ReportAuditingLog(v6, 0x12C2u);
        if ( v16
          && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids,
            v16);
        }
        NotifyScreenSaverStarted((CGlobalStore **)v6, 1u);
        if ( WaitForJob(v24, 0xFFFFFFFF) )
        {
          v4 = GetTickCount();
          v5 = 1;
        }
        else
        {
          v5 = 0;
        }
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
        }
        v22 = *((_QWORD *)v28 + 2) == 0LL;
        v29 = v22;
        v17 = ReportAuditingLog(v25, 0x12C3u);
        if ( v17
          && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids,
            v17);
        }
        NotifyScreenSaverStopped((CGlobalStore **)v25, 1u);
      }
      else
      {
        v30[1] = 1;
        v30[0] = 1;
        v32 = 1;
        v10 = WLAlloc(0x20uLL);
        v31 = v10;
        if ( !v10 )
          goto LABEL_79;
        StringCchCopyW((unsigned __int16 *)v10, 0x10uLL, (size_t *)L"scrnsave.scr /s");
        v11 = RunScreenSaver(v6, (struct SCREEN_SAVER_DATA *)v30, &v24);
        UHHeapFree(&v31);
        if ( v11 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_79;
          }
          v13 = 34;
          v14 = v11;
          goto LABEL_40;
        }
        WlStateMachine_Execute_SetContext(v28, v24);
        if ( WaitForJob(v24, 1000 * v40) )
        {
          v23 = 0;
          v27 = 0;
          v3 = 0;
        }
      }
      if ( !v5 || !v3 )
      {
        v6 = v25;
        goto LABEL_79;
      }
      if ( v4 > TickCount )
        v18 = v4 - TickCount;
      else
        v18 = -1 - TickCount + v4;
      v6 = v25;
      if ( v18 >= 1000 * v40 )
      {
        LODWORD(v34) = 3;
        goto LABEL_79;
      }
LABEL_72:
      v3 = 0;
      goto LABEL_79;
    case 3u:
      v23 = 1;
      v27 = 1;
      if ( !v40 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_79;
        }
        v9 = 32;
        goto LABEL_30;
      }
      goto LABEL_32;
  }
  v3 = 12;
  if ( v39 == 4 )
    goto LABEL_32;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids, v39);
  }
LABEL_79:
  if ( v3 )
    WlAccessibilitySwitchDesktop((__int64)v6, 0LL, 0, 0);
  else
    CSession::SwitchDesktop(*((_QWORD *)v6 + 2), 2, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*((CSession **)v6 + 2));
  if ( !v22 )
  {
    if ( v23 )
      AsyncLogoff((PVOID)0x14);
    if ( v3 == 12 )
    {
      v19 = (struct _StateMachineSignalData *)&v33;
      v20 = 12LL;
    }
    else
    {
      v19 = 0LL;
      v20 = v3;
    }
    return (unsigned int)WlStateMachineSetSignal(v20, v19);
  }
  return v2;
}
