/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400019E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140001760 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?StartWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x14000182C (-StartWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLogging.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400038DC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     _TlgKeywordOn @ 0x140005B10 (_TlgKeywordOn.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000783C (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     WluiRequestCredentials @ 0x14000C510 (WluiRequestCredentials.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14001CC2C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14005F640 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  int v3; // r14d
  CSession *v4; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _DWORD *WinLogonActivity; // rax
  __int64 v12; // r9
  unsigned int v13; // ecx
  unsigned int v15; // [rsp+30h] [rbp-A8h] BYREF
  int v16; // [rsp+34h] [rbp-A4h]
  int v17; // [rsp+38h] [rbp-A0h] BYREF
  int v18; // [rsp+3Ch] [rbp-9Ch] BYREF
  _DWORD v19[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v20; // [rsp+48h] [rbp-90h] BYREF
  __int64 v21; // [rsp+50h] [rbp-88h]
  void *v22; // [rsp+58h] [rbp-80h]
  _BYTE pData[32]; // [rsp+60h] [rbp-78h] BYREF
  int *v24; // [rsp+80h] [rbp-58h]
  int v25; // [rsp+88h] [rbp-50h]
  int v26; // [rsp+8Ch] [rbp-4Ch]
  _DWORD *v27; // [rsp+90h] [rbp-48h]
  int v28; // [rsp+98h] [rbp-40h]
  int v29; // [rsp+9Ch] [rbp-3Ch]
  unsigned int *v30; // [rsp+A0h] [rbp-38h]
  int v31; // [rsp+A8h] [rbp-30h]
  int v32; // [rsp+ACh] [rbp-2Ch]

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v15 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) )
  {
    v3 = 1;
    v16 = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_14008F770 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_14008F770 = 0;
  if ( *(_DWORD *)(v2 + 44) == -1073741276 || *(_DWORD *)(v2 + 44) == -1073741714 && *(_DWORD *)(v2 + 48) == -1073741711 )
  {
    v3 |= 2u;
    v16 = v3;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v4, (void *)v2) )
  {
    v3 |= 8u;
    v16 = v3;
  }
  CGlobalStore::StartWinLogonActivity(*(_QWORD *)v2, 1);
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (void *)v2, 0);
    ToSetTimeout(LogonDialogTimeout);
    v7 = WluiRequestCredentials(1, v3, v6, (unsigned int)&v20, (__int64)&v15);
    ToResetTimeout();
    if ( v7 )
      break;
    v8 = v15;
    if ( !v15 )
    {
      v7 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v20);
      memset(v22, 0, (unsigned int)v21);
      MemoryFree(v22);
      break;
    }
    v17 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v15);
      v8 = v15;
    }
    v15 = v8 | 0x10000;
    v9 = HandlePowerRequestFromLogonUI((struct _WLSM_GLOBAL_CONTEXT *)v2, v8 | 0x10000, &v17);
    v10 = v9;
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v15, v9);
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
          v18 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
          v24 = &v18;
          v25 = 4;
          v26 = 0;
          v19[0] = 1;
          v27 = v19;
          v28 = 4;
          v29 = 0;
          v30 = &v15;
          v31 = 4;
          v32 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140078F39,
            (LPCGUID)(v12 + 8),
            0LL,
            5u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v2);
      }
    }
    if ( v10 || v17 )
    {
      v7 = 1223;
      break;
    }
    while ( 1 )
    {
      v19[1] = v10;
      if ( v10 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v7 = 995;
        goto LABEL_42;
      }
      Sleep(0x12Cu);
      ++v10;
    }
  }
LABEL_42:
  if ( *(_DWORD *)(v2 + 44) == -1073741276 || *(_DWORD *)(v2 + 44) == -1073741714 && *(_DWORD *)(v2 + 48) == -1073741711 )
    *(_DWORD *)(v2 + 48) = 0;
  if ( v7 )
  {
    if ( v7 == 995 )
      return v7;
    if ( v7 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v7);
    }
    v13 = 33;
  }
  else
  {
    v13 = 32;
  }
  return WlStateMachineSetSignal(v13, 0LL);
}
