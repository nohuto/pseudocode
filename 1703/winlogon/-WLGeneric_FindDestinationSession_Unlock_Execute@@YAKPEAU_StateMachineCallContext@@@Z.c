/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A080
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000FC20 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000FD40 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ?SetDisplayHomeHub@CSession@@QEAAXH@Z @ 0x140038BB8 (-SetDisplayHomeHub@CSession@@QEAAXH@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z @ 0x140038E68 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400721B8 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // esi
  CGlobalStore **v2; // rdi
  CSession *v3; // rcx
  CGlobalStore *v4; // rax
  ULONG v5; // r14d
  DWORD LastError; // eax
  int NegotiatePackage; // eax
  CSession *v8; // rcx
  unsigned __int16 v9; // dx
  DWORD v10; // eax
  CGlobalStore *v11; // rcx
  NTSTATUS v12; // r9d
  CGlobalStore *v13; // rdx
  __int64 v14; // rcx
  RPC_STATUS updated; // eax
  BOOL IsBoundToConsole; // eax
  DWORD ReturnLength; // [rsp+40h] [rbp-178h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+44h] [rbp-174h] BYREF
  ULONG AuthenticationPackage; // [rsp+48h] [rbp-170h] BYREF
  HANDLE LsaHandle; // [rsp+50h] [rbp-168h] BYREF
  ULONG ReturnBufferLength; // [rsp+58h] [rbp-160h] BYREF
  PVOID ProtocolReturnBuffer[2]; // [rsp+60h] [rbp-158h] BYREF
  __int128 v24; // [rsp+70h] [rbp-148h] BYREF
  __int128 v25; // [rsp+80h] [rbp-138h]
  _BYTE v26[64]; // [rsp+90h] [rbp-128h]
  _BYTE v27[16]; // [rsp+D0h] [rbp-E8h] BYREF
  HANDLE TokenHandle; // [rsp+E0h] [rbp-D8h]
  _OWORD v29[6]; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+150h] [rbp-68h] BYREF
  __int128 v31; // [rsp+158h] [rbp-60h]
  _BYTE TokenInformation[8]; // [rsp+168h] [rbp-50h] BYREF
  __int64 v33; // [rsp+170h] [rbp-48h]

  v1 = 0;
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  ProtocolReturnBuffer[1] = v2;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Fu, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = v2[2];
  v5 = *((_DWORD *)v4 + 60);
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v3 + 2), 0x70u, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    goto LABEL_59;
  }
  if ( !WTSConnectSessionW(v5, *((_DWORD *)v4 + 22), (PWSTR)&pPassword, 0) )
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x71u,
        (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
        LastError);
    }
    goto LABEL_59;
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  ProtocolStatus = 0;
  ProtocolReturnBuffer[0] = 0LL;
  LsaHandle = 0LL;
  memset_0(TokenInformation, 0, 0x38uLL);
  NegotiatePackage = CGlobalStore::GetLsaHandle(*v2, &LsaHandle);
  if ( NegotiatePackage )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_47;
    }
    v9 = 114;
    goto LABEL_30;
  }
  NegotiatePackage = CGlobalStore::GetNegotiatePackage(*v2, &AuthenticationPackage);
  if ( NegotiatePackage )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_47;
    }
    v9 = 115;
    goto LABEL_30;
  }
  if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, v27, 24, &ReturnLength) )
  {
    if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
    {
      v31 = 0uLL;
      ProtocolSubmitBuffer = 1026LL;
      v11 = v2[4];
      HIDWORD(ProtocolSubmitBuffer) = *((_DWORD *)v11 + 32);
      LODWORD(v31) = *((_DWORD *)v11 + 33);
      *(_QWORD *)((char *)&v31 + 4) = v33;
      v12 = LsaCallAuthenticationPackage(
              LsaHandle,
              AuthenticationPackage,
              &ProtocolSubmitBuffer,
              0x18u,
              ProtocolReturnBuffer,
              &ReturnBufferLength,
              &ProtocolStatus);
      if ( v12 < 0 || ProtocolStatus < 0 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x76u,
            (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
            v12);
        }
      }
      else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x77u, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x75u,
        (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
        v10);
    }
    CloseHandle(TokenHandle);
    goto LABEL_47;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    NegotiatePackage = GetLastError();
    v9 = 116;
    v8 = WPP_GLOBAL_Control;
LABEL_30:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, NegotiatePackage);
  }
LABEL_47:
  memset_0(&v24, 0, 0x60uLL);
  v13 = v2[4];
  v14 = *((_QWORD *)v13 + 29);
  *(_QWORD *)&v24 = *(_QWORD *)(v14 + 16);
  *((_QWORD *)&v24 + 1) = *(_QWORD *)(v14 + 32);
  v25 = *(_OWORD *)(v14 + 40);
  *(_DWORD *)&v26[56] = *(_DWORD *)(v14 + 152);
  *(_QWORD *)v26 = *(_QWORD *)((char *)v13 + 244);
  *(_OWORD *)&v26[8] = *(_OWORD *)((char *)v13 + 168);
  *(_OWORD *)&v26[24] = *(_OWORD *)((char *)v13 + 184);
  *(_OWORD *)&v26[40] = *(_OWORD *)((char *)v13 + 200);
  v29[0] = v24;
  v29[1] = v25;
  v29[2] = *(_OWORD *)v26;
  v29[3] = *(_OWORD *)&v26[16];
  v29[4] = *(_OWORD *)&v26[32];
  v29[5] = *(_OWORD *)&v26[48];
  updated = WmsgSendReconnectionUpdateMessage(v5, v29, &ReturnLength);
  if ( updated )
    ReturnLength = I_RpcMapWin32Status(updated);
  if ( (ReturnLength & 0x80000000) == 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x79u, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x78u,
      (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
      ReturnLength);
  }
  IsBoundToConsole = CSession::IsBoundToConsole(v2[2]);
  CGlobalStore::StopGlobalTraceLoggingActivity(
    (RTL_SRWLOCK *)*v2,
    *((_DWORD *)v2[2] + 22),
    1,
    1,
    !IsBoundToConsole,
    0,
    0,
    0);
LABEL_59:
  CSession::SetDisplayHomeHub(v2[2], 0);
  if ( v1 )
  {
    WTSDisconnectSession(0LL, 0xFFFFFFFF, 0);
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
