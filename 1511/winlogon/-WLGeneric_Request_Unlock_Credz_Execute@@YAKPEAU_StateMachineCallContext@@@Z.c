/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002DE0
 * Callers:
 *     <none>
 * Callees:
 *     WMsg_midl_user_free @ 0x140002240 (WMsg_midl_user_free.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140002D4C (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400035FC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     _TlgKeywordOn @ 0x140004054 (_TlgKeywordOn.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140004E38 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?StartWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x140004EB0 (-StartWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLogging.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140005984 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14000A220 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000A930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiRequestCredentials @ 0x14001DA00 (WluiRequestCredentials.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14004D454 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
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
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _DWORD *WinLogonActivity; // rax
  __int64 v12; // r9
  unsigned int v13; // ecx
  unsigned int v15; // [rsp+30h] [rbp-A8h] BYREF
  int v16; // [rsp+34h] [rbp-A4h]
  int v17; // [rsp+38h] [rbp-A0h] BYREF
  _DWORD v18[2]; // [rsp+3Ch] [rbp-9Ch] BYREF
  int v19; // [rsp+44h] [rbp-94h] BYREF
  __int64 v20; // [rsp+48h] [rbp-90h] BYREF
  __int64 v21; // [rsp+50h] [rbp-88h]
  void *v22; // [rsp+58h] [rbp-80h]
  _BYTE pData[32]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD *v24; // [rsp+80h] [rbp-58h]
  int v25; // [rsp+88h] [rbp-50h]
  int v26; // [rsp+8Ch] [rbp-4Ch]
  int *v27; // [rsp+90h] [rbp-48h]
  int v28; // [rsp+98h] [rbp-40h]
  int v29; // [rsp+9Ch] [rbp-3Ch]
  unsigned int *v30; // [rsp+A0h] [rbp-38h]
  int v31; // [rsp+A8h] [rbp-30h]
  int v32; // [rsp+ACh] [rbp-2Ch]

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v15 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v3 = 1;
    v16 = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_1400794D0 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400794D0 = 0;
  if ( *((_DWORD *)v2 + 11) == -1073741276 || *((_DWORD *)v2 + 11) == -1073741714 && *((_DWORD *)v2 + 12) == -1073741711 )
  {
    v3 |= 2u;
    v16 = v3;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v4, v2) )
  {
    v3 |= 8u;
    v16 = v3;
  }
  CGlobalStore::StartWinLogonActivity(*(_QWORD *)v2, 1LL);
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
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
      WMsg_midl_user_free(v22);
      break;
    }
    v17 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v15);
      v8 = v15;
    }
    v15 = v8 | 0x10000;
    v9 = HandlePowerRequestFromLogonUI(v2, v8 | 0x10000, &v17);
    v10 = v9;
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v15, v9);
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
          v18[0] = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
          v24 = v18;
          v25 = 4;
          v26 = 0;
          v19 = 1;
          v27 = &v19;
          v28 = 4;
          v29 = 0;
          v30 = &v15;
          v31 = 4;
          v32 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140065949,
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
      v18[1] = v10;
      if ( v10 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v7 = 995;
        goto LABEL_40;
      }
      Sleep(0x12Cu);
      ++v10;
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
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v7);
    }
    v13 = 33;
  }
  else
  {
    v13 = 32;
  }
  return WlStateMachineSetSignal(v13, 0LL);
}
