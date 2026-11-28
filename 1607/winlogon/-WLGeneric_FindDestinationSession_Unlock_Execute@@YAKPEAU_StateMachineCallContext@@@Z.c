/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400446E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     _TlgKeywordOn @ 0x140005B10 (_TlgKeywordOn.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140007380 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400074B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14006CA4C (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  ULONG v3; // r14d
  DWORD LastError; // eax
  int NegotiatePackage; // eax
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  DWORD v8; // eax
  __int64 v9; // rcx
  NTSTATUS v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rcx
  RPC_STATUS updated; // eax
  _DWORD *WinLogonActivity; // rax
  __int64 v15; // r9
  DWORD ReturnLength; // [rsp+40h] [rbp-1A8h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+44h] [rbp-1A4h] BYREF
  ULONG AuthenticationPackage; // [rsp+48h] [rbp-1A0h] BYREF
  ULONG ReturnBufferLength; // [rsp+4Ch] [rbp-19Ch] BYREF
  HANDLE LsaHandle; // [rsp+50h] [rbp-198h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+58h] [rbp-190h] BYREF
  __int128 v23; // [rsp+60h] [rbp-188h] BYREF
  __int128 v24; // [rsp+70h] [rbp-178h]
  _BYTE v25[64]; // [rsp+80h] [rbp-168h]
  _BYTE v26[16]; // [rsp+C0h] [rbp-128h] BYREF
  HANDLE TokenHandle; // [rsp+D0h] [rbp-118h]
  _OWORD v28[6]; // [rsp+E0h] [rbp-108h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+140h] [rbp-A8h] BYREF
  __int128 v30; // [rsp+148h] [rbp-A0h]
  _BYTE TokenInformation[8]; // [rsp+158h] [rbp-90h] BYREF
  __int64 v32; // [rsp+160h] [rbp-88h]
  _BYTE v33[32]; // [rsp+190h] [rbp-58h] BYREF
  ULONG *p_AuthenticationPackage; // [rsp+1B0h] [rbp-38h]
  int v35; // [rsp+1B8h] [rbp-30h]
  int v36; // [rsp+1BCh] [rbp-2Ch]
  ULONG *p_ReturnBufferLength; // [rsp+1C0h] [rbp-28h]
  int v38; // [rsp+1C8h] [rbp-20h]
  int v39; // [rsp+1CCh] [rbp-1Ch]

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Fu, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
  v2 = *(_QWORD *)(v1 + 16);
  v3 = *(_DWORD *)(v2 + 240);
  if ( v3 == -1 )
    goto LABEL_55;
  if ( !WTSConnectSessionW(v3, *(_DWORD *)(v2 + 88), (PWSTR)&pPassword, 0) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x70u,
        (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
        LastError);
    }
    WTSDisconnectSession(0LL, 0xFFFFFFFF, 0);
    return WlStateMachineSetSignal(0LL, 0LL);
  }
  ProtocolStatus = 0;
  ProtocolReturnBuffer = 0LL;
  LsaHandle = 0LL;
  memset_0(TokenInformation, 0, 0x38uLL);
  NegotiatePackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v1, &LsaHandle);
  if ( NegotiatePackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_44;
    }
    v7 = 113;
    goto LABEL_27;
  }
  NegotiatePackage = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v1, &AuthenticationPackage);
  if ( NegotiatePackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_44;
    }
    v7 = 114;
    goto LABEL_27;
  }
  if ( (unsigned __int8)WinStationQueryInformationW(0LL, v3, 14LL, v26, 24, &ReturnLength) )
  {
    if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
    {
      v30 = 0uLL;
      ProtocolSubmitBuffer = 1026LL;
      v9 = *(_QWORD *)(v1 + 32);
      HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v9 + 128);
      LODWORD(v30) = *(_DWORD *)(v9 + 132);
      *(_QWORD *)((char *)&v30 + 4) = v32;
      v10 = LsaCallAuthenticationPackage(
              LsaHandle,
              AuthenticationPackage,
              &ProtocolSubmitBuffer,
              0x18u,
              &ProtocolReturnBuffer,
              &ReturnBufferLength,
              &ProtocolStatus);
      if ( v10 < 0 || ProtocolStatus < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x75u,
            (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
            v10);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x76u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
        v8);
    }
    CloseHandle(TokenHandle);
    goto LABEL_44;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    NegotiatePackage = GetLastError();
    v7 = 115;
    v6 = WPP_GLOBAL_Control;
LABEL_27:
    WPP_SF_D(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids, NegotiatePackage);
  }
LABEL_44:
  memset_0(&v23, 0, 0x60uLL);
  v11 = *(_QWORD *)(v1 + 32);
  v12 = *(_QWORD *)(v11 + 224);
  *(_QWORD *)&v23 = *(_QWORD *)(v12 + 16);
  *((_QWORD *)&v23 + 1) = *(_QWORD *)(v12 + 32);
  v24 = *(_OWORD *)(v12 + 40);
  *(_DWORD *)&v25[56] = *(_DWORD *)(v12 + 152);
  *(_QWORD *)v25 = *(_QWORD *)(v11 + 236);
  *(_OWORD *)&v25[8] = *(_OWORD *)(v11 + 160);
  *(_OWORD *)&v25[24] = *(_OWORD *)(v11 + 176);
  *(_OWORD *)&v25[40] = *(_OWORD *)(v11 + 192);
  v28[0] = v23;
  v28[1] = v24;
  v28[2] = *(_OWORD *)v25;
  v28[3] = *(_OWORD *)&v25[16];
  v28[4] = *(_OWORD *)&v25[32];
  v28[5] = *(_OWORD *)&v25[48];
  updated = WmsgSendReconnectionUpdateMessage(v3, v28, &ReturnLength);
  if ( updated )
    ReturnLength = I_RpcMapWin32Status(updated);
  if ( (ReturnLength & 0x80000000) == 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x78u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x77u,
      (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
      ReturnLength);
  }
LABEL_55:
  WinLogonActivity = (_DWORD *)CGlobalStore::GetWinLogonActivity(*(_QWORD *)v1);
  if ( WinLogonActivity )
  {
    *WinLogonActivity = 2;
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        AuthenticationPackage = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
        p_AuthenticationPackage = &AuthenticationPackage;
        v35 = 4;
        v36 = 0;
        ReturnBufferLength = 3;
        p_ReturnBufferLength = &ReturnBufferLength;
        v38 = 4;
        v39 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140078B2B,
          (LPCGUID)(v15 + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)v33);
      }
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
