/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EEA0
 * Callers:
 *     StateMachineWorkerCallback @ 0x14000D540 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140002D4C (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     _TlgKeywordOn @ 0x140004054 (_TlgKeywordOn.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140005420 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140005550 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14003EF24 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003F260 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003F4F0 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004DE00 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004E460 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14004E518 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKQEAKKPEAK1@Z @ 0x140059DE8 (-WluiDisplayTSDisconnectOptionsList@@YAKKQEAKKPEAK1@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKQEAKKPEAK1@Z @ 0x140059E9C (-WluiDisplayTSDisconnectOptionsMessage@@YAKKQEAKKPEAK1@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x14005A580 (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14005AA6C (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  DWORD v3; // ebx
  __int64 v4; // r9
  CMachine *v5; // rcx
  unsigned int NegotiatePackage; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // eax
  int i; // ebx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  DWORD v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  DWORD v16; // eax
  __int64 v17; // r9
  unsigned int v18; // ecx
  int v19; // r8d
  DWORD v20; // eax
  unsigned int v21; // esi
  DWORD v22; // eax
  CMachine *v23; // rcx
  __int64 v24; // rdx
  DWORD v25; // eax
  DWORD LastError; // eax
  __int64 v27; // rcx
  NTSTATUS v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  RPC_STATUS updated; // eax
  int v32; // eax
  __int64 v33; // rdx
  unsigned __int16 *v34; // rsi
  unsigned __int16 *String; // rbx
  CUser *v36; // rcx
  _DWORD *WinLogonActivity; // rax
  __int64 v38; // r9
  unsigned __int16 *v39; // rbx
  void (__fastcall ***v40)(_QWORD, __int64); // rsi
  __int64 result; // rax
  unsigned int v42; // [rsp+44h] [rbp-274h] BYREF
  unsigned int v43; // [rsp+48h] [rbp-270h] BYREF
  unsigned int v44; // [rsp+4Ch] [rbp-26Ch] BYREF
  unsigned int *v45; // [rsp+50h] [rbp-268h] BYREF
  unsigned int v46; // [rsp+58h] [rbp-260h] BYREF
  int v47; // [rsp+5Ch] [rbp-25Ch]
  NTSTATUS ProtocolStatus; // [rsp+60h] [rbp-258h] BYREF
  NTSTATUS v49; // [rsp+64h] [rbp-254h] BYREF
  unsigned int v50; // [rsp+68h] [rbp-250h] BYREF
  unsigned int v51; // [rsp+6Ch] [rbp-24Ch] BYREF
  int v52; // [rsp+70h] [rbp-248h]
  int v53; // [rsp+74h] [rbp-244h] BYREF
  unsigned int v54; // [rsp+78h] [rbp-240h] BYREF
  BOOL v55; // [rsp+7Ch] [rbp-23Ch]
  __int64 v56; // [rsp+80h] [rbp-238h] BYREF
  int v57; // [rsp+88h] [rbp-230h] BYREF
  int v58; // [rsp+8Ch] [rbp-22Ch] BYREF
  ULONG v59; // [rsp+90h] [rbp-228h] BYREF
  _DWORD v60[2]; // [rsp+94h] [rbp-224h] BYREF
  DWORD ReturnLength; // [rsp+9Ch] [rbp-21Ch] BYREF
  ULONG AuthenticationPackage; // [rsp+A0h] [rbp-218h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-210h] BYREF
  unsigned __int16 *v64; // [rsp+B0h] [rbp-208h] BYREF
  HANDLE v65; // [rsp+B8h] [rbp-200h] BYREF
  HANDLE LsaHandle; // [rsp+C0h] [rbp-1F8h] BYREF
  unsigned __int16 *v67; // [rsp+C8h] [rbp-1F0h] BYREF
  unsigned __int16 *v68; // [rsp+D0h] [rbp-1E8h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+D8h] [rbp-1E0h] BYREF
  ULONG v70; // [rsp+E0h] [rbp-1D8h] BYREF
  ULONG ReturnBufferLength; // [rsp+E4h] [rbp-1D4h] BYREF
  PVOID v72; // [rsp+E8h] [rbp-1D0h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-1C8h] BYREF
  __int128 v74; // [rsp+100h] [rbp-1B8h]
  _BYTE v75[64]; // [rsp+110h] [rbp-1A8h]
  _BYTE v76[16]; // [rsp+150h] [rbp-168h] BYREF
  HANDLE TokenHandle; // [rsp+160h] [rbp-158h]
  _OWORD v78[6]; // [rsp+170h] [rbp-148h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+1D0h] [rbp-E8h] BYREF
  __int64 v80; // [rsp+1D8h] [rbp-E0h]
  __int64 v81; // [rsp+1E0h] [rbp-D8h]
  __int64 v82; // [rsp+1E8h] [rbp-D0h] BYREF
  __int128 v83; // [rsp+1F0h] [rbp-C8h]
  int TokenInformation; // [rsp+200h] [rbp-B8h] BYREF
  _BYTE v85[4]; // [rsp+204h] [rbp-B4h] BYREF
  __int64 v86; // [rsp+208h] [rbp-B0h]
  _BYTE v87[32]; // [rsp+240h] [rbp-78h] BYREF
  int *v88; // [rsp+260h] [rbp-58h]
  __int64 v89; // [rsp+268h] [rbp-50h]
  int *v90; // [rsp+270h] [rbp-48h]
  __int64 v91; // [rsp+278h] [rbp-40h]

  v1 = *((_QWORD *)a1 + 1);
  v47 = 0;
  v56 = 0LL;
  v43 = 0;
  v45 = 0LL;
  v51 = 0;
  v46 = 0;
  v55 = 1;
  v63 = 0LL;
  v54 = 0;
  v52 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  v2 = 30000;
  while ( 1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 8) + 96LL)
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      for ( i = 0; ; ++i )
      {
        v60[1] = i;
        if ( i >= 10 )
          break;
        if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(*(_QWORD *)(v1 + 24) + 152LL), &v63, &v54) )
        {
          WinStationFreeUserSessionInfo(v63, v54);
          v63 = 0LL;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
          }
          Sleep(0x1F4u);
        }
        else if ( GetLastError() == 2 )
        {
          break;
        }
      }
    }
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      v3 = WinStationNegotiateSession(&v56, *(_QWORD *)(*(_QWORD *)(v1 + 24) + 136LL), &v42, &v43, &v45, &v51);
      v4 = v42;
    }
    else
    {
      v3 = 0;
      v4 = 1LL;
      v42 = 1;
    }
    if ( v3 )
      break;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v4, v43);
      v4 = v42;
      v5 = WPP_GLOBAL_Control;
    }
    switch ( (_DWORD)v4 )
    {
      case 1:
        ProtocolStatus = 0;
        ProtocolReturnBuffer = 0LL;
        LsaHandle = 0LL;
        NegotiatePackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v1, &LsaHandle);
        if ( NegotiatePackage )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v33 = 89LL;
        }
        else
        {
          NegotiatePackage = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v1, &AuthenticationPackage);
          if ( !NegotiatePackage )
          {
            v80 = 0LL;
            v81 = 0x200000000LL;
            ProtocolSubmitBuffer = 1026LL;
            v7 = *(_QWORD *)(v1 + 24);
            HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v7 + 128);
            LODWORD(v80) = *(_DWORD *)(v7 + 132);
            v8 = LsaCallAuthenticationPackage(
                   LsaHandle,
                   AuthenticationPackage,
                   &ProtocolSubmitBuffer,
                   0x18u,
                   &ProtocolReturnBuffer,
                   &ReturnBufferLength,
                   &ProtocolStatus);
            if ( v8 < 0 || ProtocolStatus < 0 )
            {
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  91LL,
                  &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                  (unsigned int)v8,
                  ProtocolStatus);
LABEL_170:
                v5 = WPP_GLOBAL_Control;
              }
            }
            else
            {
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
                goto LABEL_170;
              }
            }
LABEL_17:
            v3 = 0;
            goto LABEL_18;
          }
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v33 = 90LL;
        }
        WPP_SF_D(*((_QWORD *)v5 + 2), v33, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, NegotiatePackage);
        goto LABEL_170;
      case 2:
        WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
        if ( !v43 )
          goto LABEL_154;
        if ( !v45 )
          goto LABEL_154;
        v21 = *v45;
        if ( *v45 == -1 )
          goto LABEL_154;
        v49 = 0;
        v72 = 0LL;
        v65 = 0LL;
        TokenInformation = 0;
        memset_0(v85, 0, 0x34uLL);
        v22 = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v1, &v65);
        v3 = v22;
        if ( v22 )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v24 = 93LL;
            goto LABEL_120;
          }
        }
        else
        {
          v22 = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v1, &v59);
          v3 = v22;
          if ( v22 )
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v24 = 94LL;
LABEL_120:
              WPP_SF_D(*((_QWORD *)v23 + 2), v24, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v22);
            }
          }
          else if ( (unsigned __int8)WinStationQueryInformationW(0LL, v21, 14LL, v76, 24, &ReturnLength) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength) )
            {
              v83 = 0uLL;
              v82 = 1026LL;
              v27 = *(_QWORD *)(v1 + 24);
              HIDWORD(v82) = *(_DWORD *)(v27 + 128);
              LODWORD(v83) = *(_DWORD *)(v27 + 132);
              *(_QWORD *)((char *)&v83 + 4) = v86;
              v28 = LsaCallAuthenticationPackage(v65, v59, &v82, 0x18u, &v72, &v70, &v49);
              if ( v28 < 0 || v49 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    97LL,
                    &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                    (unsigned int)v28,
                    v49);
                }
              }
              else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
              }
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LastError = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                96LL,
                &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                LastError);
            }
            CloseHandle(TokenHandle);
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v25 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v25);
          }
        }
        LODWORD(v73) = 0;
        memset_0((char *)&v73 + 4, 0, 0x5CuLL);
        v29 = *(_QWORD *)(v1 + 24);
        v30 = *(_QWORD *)(v29 + 224);
        *(_QWORD *)&v73 = *(_QWORD *)(v30 + 16);
        *((_QWORD *)&v73 + 1) = *(_QWORD *)(v30 + 32);
        v74 = *(_OWORD *)(v30 + 40);
        *(_DWORD *)&v75[56] = *(_DWORD *)(v30 + 152);
        *(_QWORD *)v75 = *(_QWORD *)(v29 + 236);
        *(_OWORD *)&v75[8] = *(_OWORD *)(v29 + 160);
        *(_OWORD *)&v75[24] = *(_OWORD *)(v29 + 176);
        *(_OWORD *)&v75[40] = *(_OWORD *)(v29 + 192);
        v78[0] = v73;
        v78[1] = v74;
        v78[2] = *(_OWORD *)v75;
        v78[3] = *(_OWORD *)&v75[16];
        v78[4] = *(_OWORD *)&v75[32];
        v78[5] = *(_OWORD *)&v75[48];
        updated = WmsgSendReconnectionUpdateMessage(v21, v78, &v53);
        if ( updated )
        {
          v32 = I_RpcMapWin32Status(updated);
          v53 = v32;
        }
        else
        {
          v32 = v53;
        }
        if ( v32 < 0 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              99LL,
              &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
              (unsigned int)v32);
            v5 = WPP_GLOBAL_Control;
          }
          goto LABEL_18;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
LABEL_154:
          v5 = WPP_GLOBAL_Control;
          goto LABEL_18;
        }
        goto LABEL_18;
      case 3:
        v18 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL) )
          v18 = 120000;
        ToSetTimeout(v18);
        v3 = WluiDisplayTSReconnectOptions(v43, (_DWORD)v45, v19, (unsigned int)&v44, (__int64)v60);
        ToResetTimeout();
        if ( v3 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_100;
          }
          v11 = 101LL;
LABEL_98:
          v17 = v3;
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
            goto LABEL_154;
          v20 = WinStationReportUIResult(v56, v44, v60[0]);
          v3 = v20;
          if ( !v20 )
            goto LABEL_154;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_100;
          }
          v11 = 102LL;
          v17 = v20;
        }
LABEL_99:
        WPP_SF_D(*((_QWORD *)v5 + 2), v11, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v17);
        v5 = WPP_GLOBAL_Control;
        goto LABEL_100;
    }
    if ( (_DWORD)v4 != 4 )
    {
      if ( (_DWORD)v4 == 5 )
      {
        v13 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL) )
          v13 = 120000;
        ToSetTimeout(v13);
        WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v46, *(struct CUser **)(v1 + 24));
        ToResetTimeout();
        v42 = 2;
        v3 = 0;
        v5 = WPP_GLOBAL_Control;
        goto LABEL_18;
      }
      if ( (_DWORD)v4 == 6 )
      {
        v10 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL) )
          v10 = 120000;
        ToSetTimeout(v10);
        v3 = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v1, *v45);
        ToResetTimeout();
        if ( !v3 )
        {
          if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
          {
            v12 = WinStationReportUIResult(v56, 1LL, 0xFFFFFFFFLL);
            v3 = v12;
            if ( v12 )
            {
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  106LL,
                  &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                  v12);
                v5 = WPP_GLOBAL_Control;
              }
              v42 = 2;
              v55 = v3 != 995;
              goto LABEL_18;
            }
          }
          goto LABEL_154;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 105LL;
          goto LABEL_98;
        }
      }
      else
      {
        if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x1000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)v5 + 2), 107LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v4);
          v5 = WPP_GLOBAL_Control;
        }
        v3 = 87;
      }
      goto LABEL_100;
    }
    v14 = 30000;
    if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL) )
      v14 = 120000;
    ToSetTimeout(v14);
    if ( (v51 & 4) != 0 )
      v15 = WluiDisplayTSDisconnectOptionsList(v43, v45, v51, &v44, &v50);
    else
      v15 = WluiDisplayTSDisconnectOptionsMessage(v43, v45, v51, &v44, &v50);
    v3 = v15;
    ToResetTimeout();
    if ( v3 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 103LL;
        goto LABEL_98;
      }
LABEL_100:
      v42 = 2;
      goto LABEL_18;
    }
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      v16 = WinStationReportUIResult(v56, v44, v50);
      v3 = v16;
      if ( v16 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_100;
        }
        v11 = 104LL;
        v17 = v16;
        goto LABEL_99;
      }
    }
    v3 = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v1, v50);
    v52 = 1;
    v5 = WPP_GLOBAL_Control;
LABEL_18:
    if ( v45 )
    {
      WinStationFreeMemory(v45);
      v45 = 0LL;
      v5 = WPP_GLOBAL_Control;
    }
    if ( v42 == 1 || v42 == 2 )
      goto LABEL_21;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v3);
    v5 = WPP_GLOBAL_Control;
  }
  v42 = 2;
LABEL_21:
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x1000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v5 + 2), 108LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v42);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v42 == 2 )
  {
    v47 = 1;
    if ( v3 && v55 )
    {
      CUser::ImpersonateUser(*(CUser **)(v1 + 24));
      v34 = MyFormatMessage(v3);
      String = AllocAndLoadString(0x3E8u, *(struct CUser **)(v1 + 24));
      v64 = String;
      CUser::StopImpersonating(v36);
      if ( v34 )
      {
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL) )
          v2 = 120000;
        ToSetTimeout(v2);
        String = v64;
        WlDisplayMessage(v64, v34, 0x10u, &v46);
        ToResetTimeout();
        LocalFree(v34);
      }
      if ( String )
        UHHeapFree(&v64);
    }
    WinLogonActivity = (_DWORD *)CGlobalStore::GetWinLogonActivity(*(_QWORD *)v1);
    if ( WinLogonActivity )
    {
      *WinLogonActivity = 2;
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        {
          v57 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
          v88 = &v57;
          v89 = 4LL;
          v58 = 3;
          v90 = &v58;
          v91 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140065863,
            (LPCGUID)(v38 + 8),
            0LL,
            4u,
            (EVENT_DATA_DESCRIPTOR *)v87);
        }
      }
    }
  }
  else if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 220LL) )
  {
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x1000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v5 + 2), 109LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    v39 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v1 + 24));
    v67 = v39;
    v68 = AllocAndLoadString(0x7EDu, *(struct CUser **)(v1 + 24));
    if ( v68 )
    {
      if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL) )
        v2 = 120000;
      ToSetTimeout(v2);
      v39 = v67;
      WlDisplayMessage(v67, v68, 0x10u, &v46);
      ToResetTimeout();
      UHHeapFree(&v68);
    }
    if ( v39 )
      UHHeapFree(&v67);
    v40 = *(void (__fastcall ****)(_QWORD, __int64))(v1 + 24);
    if ( v40 )
      (**v40)(*(_QWORD *)(v1 + 24), 1LL);
    *(_QWORD *)(v1 + 24) = 0LL;
    AsyncLogoffSupportSetUser(0LL);
    v47 = 24;
  }
  else if ( v52 )
  {
    WlDisplayStatusByResourceId(1002LL, 4LL, 16LL);
  }
  result = 13LL;
  if ( qword_140079D30 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
  return result;
}
