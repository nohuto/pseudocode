/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B10
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140001A84 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140002380 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x1400080EC (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008A90 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x140009098 (-StartWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLogging.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000957C (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     WluiRequestCredentials @ 0x140009B74 (WluiRequestCredentials.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14004C014 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  int v3; // r14d
  CSession *v4; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v8; // eax
  void *v9; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  _DWORD *WinLogonActivity; // rax
  __int64 v14; // r9
  unsigned int v15; // ecx
  unsigned int v17; // [rsp+30h] [rbp-A8h] BYREF
  int v18; // [rsp+34h] [rbp-A4h]
  int v19; // [rsp+38h] [rbp-A0h] BYREF
  _DWORD v20[2]; // [rsp+3Ch] [rbp-9Ch] BYREF
  int v21; // [rsp+44h] [rbp-94h] BYREF
  __int64 v22; // [rsp+48h] [rbp-90h] BYREF
  __int64 v23; // [rsp+50h] [rbp-88h]
  LPVOID lpMem; // [rsp+58h] [rbp-80h]
  _BYTE pData[32]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD *v26; // [rsp+80h] [rbp-58h]
  int v27; // [rsp+88h] [rbp-50h]
  int v28; // [rsp+8Ch] [rbp-4Ch]
  int *v29; // [rsp+90h] [rbp-48h]
  int v30; // [rsp+98h] [rbp-40h]
  int v31; // [rsp+9Ch] [rbp-3Ch]
  unsigned int *v32; // [rsp+A0h] [rbp-38h]
  int v33; // [rsp+A8h] [rbp-30h]
  int v34; // [rsp+ACh] [rbp-2Ch]

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v17 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  v22 = 0LL;
  v23 = 0LL;
  lpMem = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v3 = 1;
    v18 = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_1400784E8 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400784E8 = 0;
  if ( *((_DWORD *)v2 + 11) == -1073741276 || *((_DWORD *)v2 + 11) == -1073741714 && *((_DWORD *)v2 + 12) == -1073741711 )
  {
    v3 |= 2u;
    v18 = v3;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v4, v2) )
  {
    v3 |= 8u;
    v18 = v3;
  }
  CGlobalStore::StartWinLogonActivity(*(_QWORD *)v2, 1LL);
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
    ToSetTimeout(LogonDialogTimeout);
    v7 = WluiRequestCredentials(1, v3, v6, (unsigned int)&v22, (__int64)&v17);
    ToResetTimeout();
    if ( v7 )
      break;
    v8 = v17;
    if ( !v17 )
    {
      v7 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v22);
      memset(lpMem, 0, (unsigned int)v23);
      v9 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
      break;
    }
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v17);
      v8 = v17;
    }
    v17 = v8 | 0x10000;
    v11 = HandlePowerRequestFromLogonUI(v2, v8 | 0x10000, &v19);
    v12 = v11;
    if ( v11 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v17, v11);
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
          v20[0] = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
          v26 = v20;
          v27 = 4;
          v28 = 0;
          v21 = 1;
          v29 = &v21;
          v30 = 4;
          v31 = 0;
          v32 = &v17;
          v33 = 4;
          v34 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1400648F9,
            (LPCGUID)(v14 + 8),
            0LL,
            5u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v2);
      }
    }
    if ( v12 || v19 )
    {
      v7 = 1223;
      break;
    }
    while ( 1 )
    {
      v20[1] = v12;
      if ( v12 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v7 = 995;
        goto LABEL_40;
      }
      Sleep(0x12Cu);
      ++v12;
    }
  }
LABEL_40:
  if ( *((_DWORD *)v2 + 11) == -1073741276 || *((_DWORD *)v2 + 11) == -1073741714 && *((_DWORD *)v2 + 12) == -1073741711 )
    *((_DWORD *)v2 + 12) = 0;
  if ( v7 )
  {
    if ( v7 == 995 )
      return v7;
    if ( v7 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v7);
    }
    v15 = 33;
  }
  else
  {
    v15 = 32;
  }
  return WlStateMachineSetSignal(v15, 0LL);
}
