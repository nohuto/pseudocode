/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024B70
 * Callers:
 *     StateMachineWorkerCallback @ 0x14000AAB0 (StateMachineWorkerCallback.c)
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140001A84 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x1400080EC (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008A90 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x140009098 (-StartWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLogging.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000957C (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140024FAC (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14004C014 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  unsigned int LogonDialogTimeout; // eax
  __int64 v4; // rdx
  unsigned int v5; // esi
  unsigned int v6; // eax
  void *v7; // rdi
  HANDLE ProcessHeap; // rax
  BOOL v9; // r14d
  unsigned int v10; // eax
  unsigned int v11; // esi
  _DWORD *WinLogonActivity; // rax
  __int64 v13; // r9
  unsigned int v14; // esi
  unsigned int v17; // [rsp+30h] [rbp-B8h] BYREF
  int v18; // [rsp+34h] [rbp-B4h]
  int v19; // [rsp+38h] [rbp-B0h] BYREF
  int v20; // [rsp+3Ch] [rbp-ACh] BYREF
  unsigned int v21; // [rsp+40h] [rbp-A8h]
  int v22; // [rsp+44h] [rbp-A4h] BYREF
  const void *v23; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-98h]
  LPVOID lpMem; // [rsp+58h] [rbp-90h] BYREF
  __int64 v26; // [rsp+60h] [rbp-88h]
  _BYTE pData[32]; // [rsp+70h] [rbp-78h] BYREF
  int *v28; // [rsp+90h] [rbp-58h]
  __int64 v29; // [rsp+98h] [rbp-50h]
  int *v30; // [rsp+A0h] [rbp-48h]
  __int64 v31; // [rsp+A8h] [rbp-40h]
  unsigned int *v32; // [rsp+B0h] [rbp-38h]
  __int64 v33; // [rsp+B8h] [rbp-30h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
  }
  v26 = *((_QWORD *)a1 + 1);
  v2 = v26;
  v17 = 0;
  v23 = 0LL;
  v24 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  CGlobalStore::StartWinLogonActivity(*(_QWORD *)v2, 0);
  v9 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0;
  while ( 1 )
  {
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (struct _WLSM_GLOBAL_CONTEXT *)v2, 1);
    ToSetTimeout(LogonDialogTimeout);
    v4 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) ? 3LL : 0LL;
    v5 = RequestCredentials(v2, v4, v9);
    v18 = v5;
    ToResetTimeout();
    if ( v5 )
      break;
    v6 = v17;
    if ( !v17 )
    {
      v5 = CGlobalStore::SetCredentials(*(HANDLE **)v2, &v23);
      v18 = v5;
      memset(lpMem, 0, (unsigned int)v24);
      if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
      {
        UHHeapFree(&lpMem);
      }
      else
      {
        v7 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
        lpMem = 0LL;
      }
      break;
    }
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v17);
      v6 = v17;
    }
    v10 = HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v6, &v19);
    v11 = v10;
    v18 = v10;
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v17, v10);
      }
    }
    else
    {
      WinLogonActivity = (_DWORD *)CGlobalStore::GetWinLogonActivity(*(_QWORD *)v2);
      if ( WinLogonActivity )
      {
        *WinLogonActivity = 2;
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        {
          v22 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
          v28 = &v22;
          v29 = 4LL;
          v20 = 1;
          v30 = &v20;
          v31 = 4LL;
          v32 = &v17;
          v33 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1400648F9,
            (LPCGUID)(v13 + 8),
            0LL,
            5u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v2);
      }
    }
    if ( v11 || v19 )
    {
      if ( v11 != 1223 )
      {
        v5 = 1223;
        v18 = 1223;
        break;
      }
    }
    else
    {
      v14 = 0;
      v21 = 0;
      while ( v14 < 0xA )
      {
        if ( !*((_DWORD *)a1 + 6) )
        {
          v5 = 995;
          v18 = 995;
          goto LABEL_40;
        }
        Sleep(0x12Cu);
        v21 = ++v14;
      }
    }
  }
LABEL_40:
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) = 0;
  if ( v5 )
  {
    if ( v5 == 995 )
      return v5;
    if ( v5 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v5);
    }
    return (unsigned int)WlStateMachineSetSignal(0x21u, 0LL);
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logon_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logon_Start, 0, 0LL);
  v5 = 13;
  if ( qword_140078D60 )
    return (unsigned int)SignalManagerSetSignal(
                           *(PRTL_CRITICAL_SECTION *)qword_140078D60,
                           0x20u,
                           *(_QWORD *)(*(_QWORD *)(qword_140078D60 + 32) + 256LL),
                           0LL);
  return v5;
}
