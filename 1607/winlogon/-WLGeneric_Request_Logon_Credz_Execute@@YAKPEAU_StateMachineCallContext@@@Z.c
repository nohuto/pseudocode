/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B200
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140001760 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     _TlgKeywordOn @ 0x140005B10 (_TlgKeywordOn.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000783C (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14001CC2C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140027C20 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     ??0?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@QEAA@XZ @ 0x14002AFB4 (--0-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAA.c)
 *     ??2@YAPEAX_K@Z @ 0x14002B00C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14005F640 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rbx
  unsigned int v3; // r13d
  __int64 v4; // rsi
  void *v5; // rax
  __int64 v6; // rdi
  const GUID *v7; // r12
  unsigned int LogonDialogTimeout; // eax
  __int64 v9; // rdx
  unsigned int v10; // esi
  unsigned int v11; // eax
  void *v12; // rdi
  HANDLE ProcessHeap; // rax
  const GUID *v14; // r9
  char v15; // al
  unsigned int v16; // eax
  unsigned int v17; // edi
  _DWORD *WinLogonActivity; // rax
  __int64 v19; // r9
  unsigned int v20; // edi
  unsigned int v23; // [rsp+30h] [rbp-118h] BYREF
  int v24; // [rsp+34h] [rbp-114h]
  int v25; // [rsp+38h] [rbp-110h] BYREF
  int v26; // [rsp+40h] [rbp-108h] BYREF
  int v27; // [rsp+44h] [rbp-104h] BYREF
  int v28; // [rsp+48h] [rbp-100h] BYREF
  int v29; // [rsp+4Ch] [rbp-FCh] BYREF
  unsigned int v30; // [rsp+50h] [rbp-F8h]
  const void *v31; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-E8h]
  LPVOID lpMem; // [rsp+68h] [rbp-E0h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v34; // [rsp+70h] [rbp-D8h]
  _BYTE v35[32]; // [rsp+80h] [rbp-C8h] BYREF
  int *v36; // [rsp+A0h] [rbp-A8h]
  __int64 v37; // [rsp+A8h] [rbp-A0h]
  int *v38; // [rsp+B0h] [rbp-98h]
  __int64 v39; // [rsp+B8h] [rbp-90h]
  unsigned int *v40; // [rsp+C0h] [rbp-88h]
  __int64 v41; // [rsp+C8h] [rbp-80h]
  _BYTE pData[32]; // [rsp+D0h] [rbp-78h] BYREF
  int *v43; // [rsp+F0h] [rbp-58h]
  __int64 v44; // [rsp+F8h] [rbp-50h]
  int *v45; // [rsp+100h] [rbp-48h]
  __int64 v46; // [rsp+108h] [rbp-40h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
  }
  v34 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = v34;
  v3 = 0;
  v23 = 0;
  v31 = 0LL;
  v32 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v25 = 0;
  v4 = *(_QWORD *)v2;
  if ( !*(_QWORD *)(*(_QWORD *)v2 + 264LL) )
  {
    v5 = operator new(0x28uLL);
    v6 = v5
       ? TraceLoggingActivity<&_TlgProvider_t const * const g_hMyWinLogonTraceLoggingProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>::TraceLoggingActivity<&_TlgProvider_t const * const g_hMyWinLogonTraceLoggingProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>(v5)
       : 0LL;
    *(_QWORD *)(v4 + 264) = v6;
    if ( v6 )
    {
      if ( hProvider > 5u
        && (qword_14008B1B0 & 0x400000000000LL) != 0
        && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
      {
        v7 = (const GUID *)(v6 + 8);
        EtwEventActivityIdControl(3u, (LPGUID)(v6 + 8));
      }
      else
      {
        v7 = (const GUID *)(v6 + 8);
        *(_QWORD *)(v6 + 8) = 0LL;
      }
      *(_DWORD *)v6 = 1;
      if ( hProvider > 5u
        && (qword_14008B1B0 & 0x400000000000LL) != 0
        && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
      {
        v27 = *(_DWORD *)(*(_QWORD *)(v4 + 256) + 88LL);
        v43 = &v27;
        v44 = 4LL;
        v45 = &v25;
        v46 = 4LL;
        if ( !*(_BYTE *)(v6 + 4) )
          goto LABEL_36;
        v14 = (const GUID *)(v6 + 24);
        if ( *(_DWORD *)(v6 + 24) || *(_DWORD *)(v6 + 28) || *(_DWORD *)(v6 + 32) || (v15 = 1, *(_DWORD *)(v6 + 36)) )
          v15 = 0;
        if ( v15 )
LABEL_36:
          v14 = 0LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140078AE5, v7, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *(_DWORD *)(v4 + 272) = v25;
    }
  }
  if ( (unsigned int)IsSASRequired(v2) )
    v3 = 1;
  while ( 1 )
  {
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 1);
    ToSetTimeout(LogonDialogTimeout);
    v9 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 212LL) ? 3LL : 0LL;
    v10 = RequestCredentials(v2, v9, v3);
    v24 = v10;
    ToResetTimeout();
    if ( v10 )
      break;
    v11 = v23;
    if ( !v23 )
    {
      v10 = CGlobalStore::SetCredentials(*(HANDLE **)v2, &v31);
      v24 = v10;
      memset(lpMem, 0, (unsigned int)v32);
      if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
      {
        UHHeapFree(&lpMem);
      }
      else
      {
        v12 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
        lpMem = 0LL;
      }
      break;
    }
    v26 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v23);
      v11 = v23;
    }
    v16 = HandlePowerRequestFromLogonUI(v2, v11, &v26);
    v17 = v16;
    v24 = v16;
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v23, v16);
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
          v28 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
          v36 = &v28;
          v37 = 4LL;
          v29 = 1;
          v38 = &v29;
          v39 = 4LL;
          v40 = &v23;
          v41 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140078F39,
            (LPCGUID)(v19 + 8),
            0LL,
            5u,
            (EVENT_DATA_DESCRIPTOR *)v35);
        }
        CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v2);
      }
    }
    if ( v17 || v26 )
    {
      if ( v17 != 1223 )
      {
        v10 = 1223;
        v24 = 1223;
        break;
      }
    }
    else
    {
      v20 = 0;
      v30 = 0;
      while ( v20 < 0xA )
      {
        if ( !*((_DWORD *)a1 + 6) )
        {
          v10 = 995;
          v24 = 995;
          goto LABEL_64;
        }
        Sleep(0x12Cu);
        v30 = ++v20;
      }
    }
  }
LABEL_64:
  *(_DWORD *)(*((_QWORD *)v2 + 2) + 228LL) = 0;
  if ( v10 )
  {
    if ( v10 == 995 )
      return v10;
    if ( v10 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v10);
    }
    return (unsigned int)WlStateMachineSetSignal(33LL, 0LL);
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logon_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logon_Start, 0, 0LL);
  v10 = 13;
  if ( qword_140090060 )
    return (unsigned int)SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
  return v10;
}
