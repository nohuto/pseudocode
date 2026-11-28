/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400089C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140001760 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     _TlgKeywordOn @ 0x140005B10 (_TlgKeywordOn.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140007380 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400074B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x1400428D4 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140042C10 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140042EA0 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14006000C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400605CC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140060684 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x14006BD7C (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x14006BE2C (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x14006C558 (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14006CA4C (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  BOOL v2; // r12d
  int v3; // r14d
  unsigned int v4; // r13d
  DWORD v5; // edi
  __int64 v6; // r9
  CMachine *v7; // rcx
  unsigned int NegotiatePackage; // eax
  __int64 v9; // rcx
  NTSTATUS v10; // eax
  int v11; // edi
  int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // rdx
  DWORD v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  DWORD v21; // eax
  __int64 v22; // r9
  int IsBoundToConsole; // eax
  unsigned int v24; // ecx
  int v25; // r8d
  DWORD v26; // eax
  unsigned int v27; // r15d
  CMachine *v28; // rcx
  __int64 v29; // rdx
  DWORD v30; // eax
  DWORD LastError; // eax
  __int64 v32; // rcx
  NTSTATUS v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  RPC_STATUS updated; // eax
  int v37; // eax
  __int64 v38; // rdx
  unsigned __int16 *v39; // r14
  const unsigned __int16 *String; // rdi
  CUser *v41; // rcx
  _DWORD *WinLogonActivity; // rax
  __int64 v43; // r9
  const unsigned __int16 *v44; // rdi
  const unsigned __int16 *v45; // rsi
  void (__fastcall ***v46)(_QWORD, __int64); // rcx
  __int64 result; // rax
  unsigned int v48; // [rsp+44h] [rbp-244h] BYREF
  unsigned int v49; // [rsp+48h] [rbp-240h] BYREF
  unsigned int v50; // [rsp+4Ch] [rbp-23Ch] BYREF
  unsigned int v51; // [rsp+50h] [rbp-238h] BYREF
  unsigned int *v52; // [rsp+58h] [rbp-230h] BYREF
  NTSTATUS v53; // [rsp+60h] [rbp-228h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+64h] [rbp-224h] BYREF
  unsigned int v55; // [rsp+68h] [rbp-220h] BYREF
  ULONG v56; // [rsp+6Ch] [rbp-21Ch] BYREF
  ULONG AuthenticationPackage; // [rsp+70h] [rbp-218h] BYREF
  unsigned int v58; // [rsp+74h] [rbp-214h] BYREF
  unsigned int v59; // [rsp+78h] [rbp-210h] BYREF
  int v60; // [rsp+7Ch] [rbp-20Ch] BYREF
  __int64 v61; // [rsp+80h] [rbp-208h] BYREF
  int v62; // [rsp+88h] [rbp-200h]
  unsigned int v63; // [rsp+8Ch] [rbp-1FCh] BYREF
  DWORD ReturnLength[2]; // [rsp+90h] [rbp-1F8h] BYREF
  __int64 v65; // [rsp+98h] [rbp-1F0h] BYREF
  ULONG v66[2]; // [rsp+A0h] [rbp-1E8h] BYREF
  ULONG ReturnBufferLength[2]; // [rsp+A8h] [rbp-1E0h] BYREF
  HANDLE v68; // [rsp+B0h] [rbp-1D8h] BYREF
  HANDLE LsaHandle; // [rsp+B8h] [rbp-1D0h] BYREF
  int v70; // [rsp+C0h] [rbp-1C8h]
  BOOL v71; // [rsp+C4h] [rbp-1C4h]
  PVOID v72; // [rsp+C8h] [rbp-1C0h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+D0h] [rbp-1B8h] BYREF
  __int128 v74; // [rsp+E0h] [rbp-1A8h] BYREF
  __int128 v75; // [rsp+F0h] [rbp-198h]
  _BYTE v76[64]; // [rsp+100h] [rbp-188h]
  _OWORD v77[6]; // [rsp+140h] [rbp-148h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+1A0h] [rbp-E8h] BYREF
  __int64 v79; // [rsp+1A8h] [rbp-E0h]
  HANDLE TokenHandle; // [rsp+1B0h] [rbp-D8h]
  __int64 v81; // [rsp+1B8h] [rbp-D0h] BYREF
  __int128 v82; // [rsp+1C0h] [rbp-C8h]
  _BYTE TokenInformation[8]; // [rsp+1D0h] [rbp-B8h] BYREF
  __int64 v84; // [rsp+1D8h] [rbp-B0h]
  _BYTE v85[32]; // [rsp+210h] [rbp-78h] BYREF
  ULONG *p_AuthenticationPackage; // [rsp+230h] [rbp-58h]
  __int64 v87; // [rsp+238h] [rbp-50h]
  ULONG *v88; // [rsp+240h] [rbp-48h]
  __int64 v89; // [rsp+248h] [rbp-40h]

  v1 = *((_QWORD *)a1 + 1);
  v61 = 0LL;
  v49 = 0;
  v52 = 0LL;
  v59 = 0;
  v55 = 0;
  v2 = 1;
  v65 = 0LL;
  v58 = 0;
  v3 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  v4 = 30000;
  while ( 1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 8) + 96LL)
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      v11 = 0;
      v62 = 0;
      while ( v11 < 10 )
      {
        if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(*(_QWORD *)(v1 + 24) + 152LL), &v65, &v58) )
        {
          WinStationFreeUserSessionInfo(v65, v58);
          v65 = 0LL;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
          }
          Sleep(0x1F4u);
        }
        else if ( GetLastError() == 2 )
        {
          break;
        }
        v62 = ++v11;
      }
    }
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      v5 = WinStationNegotiateSession(&v61, *(_QWORD *)(*(_QWORD *)(v1 + 24) + 136LL), &v48, &v49, &v52, &v59);
      v6 = v48;
    }
    else
    {
      v5 = 0;
      v6 = 1LL;
      v48 = 1;
    }
    if ( v5 )
      break;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v6, v49);
      v6 = v48;
      v7 = WPP_GLOBAL_Control;
    }
    switch ( (_DWORD)v6 )
    {
      case 1:
        ProtocolStatus = 0;
        ProtocolReturnBuffer = 0LL;
        LsaHandle = 0LL;
        NegotiatePackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v1, &LsaHandle);
        if ( NegotiatePackage )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v38 = 89LL;
        }
        else
        {
          NegotiatePackage = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v1, &AuthenticationPackage);
          if ( !NegotiatePackage )
          {
            v79 = 0LL;
            TokenHandle = (HANDLE)0x200000000LL;
            ProtocolSubmitBuffer = 1026LL;
            v9 = *(_QWORD *)(v1 + 24);
            HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v9 + 128);
            LODWORD(v79) = *(_DWORD *)(v9 + 132);
            v10 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    ReturnBufferLength,
                    &ProtocolStatus);
            if ( v10 >= 0 && ProtocolStatus >= 0 )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
                goto LABEL_31;
              }
LABEL_17:
              v5 = 0;
              goto LABEL_18;
            }
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_17;
            }
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              91LL,
              &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
              (unsigned int)v10,
              ProtocolStatus);
LABEL_31:
            v7 = WPP_GLOBAL_Control;
            goto LABEL_17;
          }
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v38 = 90LL;
        }
        WPP_SF_D(*((_QWORD *)v7 + 2), v38, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, NegotiatePackage);
        goto LABEL_31;
      case 2:
        WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
        if ( !v49 || !v52 || (v27 = *v52, *v52 == -1) )
        {
LABEL_159:
          v7 = WPP_GLOBAL_Control;
          goto LABEL_18;
        }
        v53 = 0;
        v72 = 0LL;
        v68 = 0LL;
        memset_0(TokenInformation, 0, 0x38uLL);
        v5 = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v1, &v68);
        if ( v5 )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v29 = 93LL;
            goto LABEL_125;
          }
        }
        else
        {
          v5 = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v1, &v56);
          if ( v5 )
          {
            v28 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v29 = 94LL;
LABEL_125:
              WPP_SF_D(*((_QWORD *)v28 + 2), v29, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v5);
            }
          }
          else if ( (unsigned __int8)WinStationQueryInformationW(
                                       0LL,
                                       v27,
                                       14LL,
                                       &ProtocolSubmitBuffer,
                                       24,
                                       ReturnLength) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, ReturnLength) )
            {
              v82 = 0uLL;
              v81 = 1026LL;
              v32 = *(_QWORD *)(v1 + 24);
              HIDWORD(v81) = *(_DWORD *)(v32 + 128);
              LODWORD(v82) = *(_DWORD *)(v32 + 132);
              *(_QWORD *)((char *)&v82 + 4) = v84;
              v33 = LsaCallAuthenticationPackage(v68, v56, &v81, 0x18u, &v72, v66, &v53);
              if ( v33 < 0 || v53 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    97LL,
                    &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                    (unsigned int)v33,
                    v53);
                }
              }
              else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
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
                &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                LastError);
            }
            CloseHandle(TokenHandle);
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v30 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v30);
          }
        }
        memset_0(&v74, 0, 0x60uLL);
        v34 = *(_QWORD *)(v1 + 24);
        v35 = *(_QWORD *)(v34 + 224);
        *(_QWORD *)&v74 = *(_QWORD *)(v35 + 16);
        *((_QWORD *)&v74 + 1) = *(_QWORD *)(v35 + 32);
        v75 = *(_OWORD *)(v35 + 40);
        *(_DWORD *)&v76[56] = *(_DWORD *)(v35 + 152);
        *(_QWORD *)v76 = *(_QWORD *)(v34 + 236);
        *(_OWORD *)&v76[8] = *(_OWORD *)(v34 + 160);
        *(_OWORD *)&v76[24] = *(_OWORD *)(v34 + 176);
        *(_OWORD *)&v76[40] = *(_OWORD *)(v34 + 192);
        v77[0] = v74;
        v77[1] = v75;
        v77[2] = *(_OWORD *)v76;
        v77[3] = *(_OWORD *)&v76[16];
        v77[4] = *(_OWORD *)&v76[32];
        v77[5] = *(_OWORD *)&v76[48];
        updated = WmsgSendReconnectionUpdateMessage(v27, v77, &v60);
        if ( updated )
        {
          v37 = I_RpcMapWin32Status(updated);
          v60 = v37;
        }
        else
        {
          v37 = v60;
        }
        if ( v37 >= 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_18;
          }
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
        }
        else
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_18;
          }
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            99LL,
            &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
            (unsigned int)v37);
        }
        goto LABEL_159;
      case 3:
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
        v24 = 30000;
        if ( IsBoundToConsole )
          v24 = 120000;
        ToSetTimeout(v24);
        v5 = WluiDisplayTSReconnectOptions(v49, (_DWORD)v52, v25, (unsigned int)&v50, (__int64)&v63);
        ToResetTimeout();
        if ( v5 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 101LL;
LABEL_103:
            v22 = v5;
LABEL_104:
            WPP_SF_D(*((_QWORD *)v7 + 2), v14, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v22);
            v7 = WPP_GLOBAL_Control;
          }
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
            goto LABEL_159;
          v26 = WinStationReportUIResult(v61, v50, v63);
          v5 = v26;
          if ( !v26 )
            goto LABEL_159;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 102LL;
            v22 = v26;
            goto LABEL_104;
          }
        }
LABEL_105:
        v48 = 2;
        goto LABEL_18;
    }
    if ( (_DWORD)v6 != 4 )
    {
      if ( (_DWORD)v6 != 5 )
      {
        if ( (_DWORD)v6 == 6 )
        {
          v12 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
          v13 = 30000;
          if ( v12 )
            v13 = 120000;
          ToSetTimeout(v13);
          v5 = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v1, *v52);
          ToResetTimeout();
          if ( !v5 )
          {
            if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
            {
              v15 = WinStationReportUIResult(v61, 1LL, 0xFFFFFFFFLL);
              v5 = v15;
              if ( v15 )
              {
                v7 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    106LL,
                    &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                    v15);
                  v7 = WPP_GLOBAL_Control;
                }
                v48 = 2;
                v2 = v5 != 995;
                v71 = v2;
                goto LABEL_18;
              }
            }
            goto LABEL_159;
          }
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 105LL;
            goto LABEL_103;
          }
        }
        else
        {
          if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)v7 + 2), 107LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v6);
            v7 = WPP_GLOBAL_Control;
          }
          v5 = 87;
        }
        goto LABEL_105;
      }
      v16 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
      v17 = 30000;
      if ( v16 )
        v17 = 120000;
      ToSetTimeout(v17);
      WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v55, *(struct CUser **)(v1 + 24));
      ToResetTimeout();
      v48 = 2;
      v7 = WPP_GLOBAL_Control;
      goto LABEL_17;
    }
    v18 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    v19 = 30000;
    if ( v18 )
      v19 = 120000;
    ToSetTimeout(v19);
    v50 = 2;
    v51 = -1;
    if ( (v59 & 4) != 0 )
      v20 = WluiDisplayTSDisconnectOptionsList(v49, v52, v59, &v50, &v51);
    else
      v20 = WluiDisplayTSDisconnectOptionsMessage(v49, v52, v59, &v50, &v51);
    v5 = v20;
    ToResetTimeout();
    if ( v5 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 103LL;
        goto LABEL_103;
      }
      goto LABEL_105;
    }
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      v21 = WinStationReportUIResult(v61, v50, v51);
      v5 = v21;
      if ( v21 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 104LL;
          v22 = v21;
          goto LABEL_104;
        }
        goto LABEL_105;
      }
    }
    v5 = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v1, v51);
    v3 = 1;
    v70 = 1;
    v7 = WPP_GLOBAL_Control;
LABEL_18:
    if ( v52 )
    {
      WinStationFreeMemory(v52);
      v52 = 0LL;
      v7 = WPP_GLOBAL_Control;
    }
    if ( v48 == 1 || v48 == 2 )
      goto LABEL_21;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v5);
    v7 = WPP_GLOBAL_Control;
  }
  v48 = 2;
LABEL_21:
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v7 + 2), 108LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v48);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v48 == 2 )
  {
    if ( v5 && v2 )
    {
      CUser::ImpersonateUser(*(CUser **)(v1 + 24));
      v39 = MyFormatMessage(v5);
      String = AllocAndLoadString(0x3E8u, *(struct CUser **)(v1 + 24));
      *(_QWORD *)ReturnBufferLength = String;
      CUser::StopImpersonating(v41);
      if ( v39 )
      {
        if ( (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v1 + 16)) )
          v4 = 120000;
        ToSetTimeout(v4);
        WlDisplayMessage(String, v39, 0x10u, &v55);
        ToResetTimeout();
        LocalFree(v39);
      }
      if ( String )
        UHHeapFree(ReturnBufferLength);
    }
    WinLogonActivity = (_DWORD *)CGlobalStore::GetWinLogonActivity(*(_QWORD *)v1);
    if ( WinLogonActivity )
    {
      *WinLogonActivity = 2;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        AuthenticationPackage = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
        p_AuthenticationPackage = &AuthenticationPackage;
        v87 = 4LL;
        v56 = 3;
        v88 = &v56;
        v89 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140078B2B,
          (LPCGUID)(v43 + 8),
          0LL,
          4u,
          (EVENT_DATA_DESCRIPTOR *)v85);
      }
      CGlobalStore::DeleteWinLogonActivity(*(CGlobalStore **)v1);
    }
  }
  else if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 212LL) )
  {
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v7 + 2), 109LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    v44 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v1 + 24));
    *(_QWORD *)ReturnLength = v44;
    v45 = AllocAndLoadString(0x7EDu, *(struct CUser **)(v1 + 24));
    *(_QWORD *)v66 = v45;
    if ( v45 )
    {
      if ( (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v1 + 16)) )
        v4 = 120000;
      ToSetTimeout(v4);
      WlDisplayMessage(v44, v45, 0x10u, &v55);
      ToResetTimeout();
      UHHeapFree(v66);
    }
    if ( v44 )
      UHHeapFree(ReturnLength);
    v46 = *(void (__fastcall ****)(_QWORD, __int64))(v1 + 24);
    if ( v46 )
      (**v46)(v46, 1LL);
    *(_QWORD *)(v1 + 24) = 0LL;
    AsyncLogoffSupportSetUser(0LL);
  }
  else if ( v3 )
  {
    WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
  }
  result = 13LL;
  if ( qword_140090060 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
  return result;
}
