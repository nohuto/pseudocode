/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000227C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x1400023EC (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400100C0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013EB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiRequestCredentials @ 0x1400142DC (WluiRequestCredentials.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x14002AB78 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x140065994 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  int v3; // edi
  CSession *v4; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+38h] [rbp-70h] BYREF
  __int64 v13; // [rsp+40h] [rbp-68h]
  void *v14; // [rsp+48h] [rbp-60h]
  __int128 v15; // [rsp+50h] [rbp-58h]
  __int64 v16; // [rsp+60h] [rbp-48h]
  __int128 v17; // [rsp+70h] [rbp-38h] BYREF
  __int64 v18; // [rsp+80h] [rbp-28h]
  unsigned int v19; // [rsp+B0h] [rbp+8h] BYREF
  int v20; // [rsp+B8h] [rbp+10h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v19 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v3 = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_1400968B4 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400968B4 = 0;
  if ( *((_DWORD *)v2 + 11) == -1073741276 || *((_DWORD *)v2 + 11) == -1073741714 && *((_DWORD *)v2 + 12) == -1073741711 )
    v3 |= 2u;
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v4, v2) )
    v3 |= 8u;
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v15 = 0uLL;
    v16 = 0LL;
    v17 = 0uLL;
    v18 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
    ToSetTimeout(LogonDialogTimeout, &v17);
    v7 = WluiRequestCredentials(1, v3, v6, (unsigned int)&v12, (__int64)&v19);
    ToResetTimeout();
    if ( v7 )
      break;
    v8 = v19;
    if ( !v19 )
    {
      v7 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v12);
      memset(v14, 0, (unsigned int)v13);
      MemoryFree(v14);
      break;
    }
    v20 = 1;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v19);
      v8 = v19;
    }
    v19 = v8 | 0x10000;
    v9 = HandlePowerRequestFromLogonUI(v2, v8 | 0x10000, &v20);
    v10 = v9;
    if ( v9
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v19, v9);
    }
    if ( v10 || v20 )
    {
      v7 = 1223;
      break;
    }
    while ( v10 < 0x19 )
    {
      if ( !*((_DWORD *)a1 + 6) )
      {
        v7 = 995;
        goto LABEL_36;
      }
      Sleep(0x12Cu);
      ++v10;
    }
  }
LABEL_36:
  if ( *((_DWORD *)v2 + 11) == -1073741276 || *((_DWORD *)v2 + 11) == -1073741714 && *((_DWORD *)v2 + 12) == -1073741711 )
    *((_DWORD *)v2 + 12) = 0;
  if ( v7 )
  {
    if ( v7 != 995 )
    {
      if ( v7 != 1223
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v7);
      }
      return WlStateMachineSetSignal(0x22u, 0LL);
    }
  }
  else
  {
    v7 = WlStateMachineSetSignal(0x21u, 0LL);
    CGlobalStore::StartGlobalTraceLoggingActivity(*(_QWORD *)v2, 1LL);
  }
  return v7;
}
