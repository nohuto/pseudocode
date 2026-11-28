/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000FC20 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000FD40 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     ?SetDisplayHomeHub@CSession@@QEAAXH@Z @ 0x140038BB8 (-SetDisplayHomeHub@CSession@@QEAAXH@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z @ 0x140038E68 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140039334 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x1400449CC (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140045D18 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140045FA4 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140066454 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140066B98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140066C48 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140066CE8 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x14007154C (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400715F4 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x140071CAC (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400721B8 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  DWORD NegotiatePackage; // edi
  unsigned int v3; // r15d
  BOOL v4; // r12d
  int v5; // r14d
  unsigned int v6; // r13d
  __int64 v7; // r9
  CSession *v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  NTSTATUS v11; // eax
  BOOL v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  DWORD v15; // eax
  BOOL v16; // eax
  __int64 v17; // rcx
  BOOL v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // eax
  DWORD v21; // eax
  __int64 v22; // r9
  BOOL IsBoundToConsole; // eax
  __int64 v24; // rcx
  int v25; // r8d
  DWORD v26; // eax
  CSession *v27; // rcx
  __int64 v28; // rdx
  DWORD v29; // eax
  DWORD LastError; // eax
  __int64 v31; // rcx
  NTSTATUS v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  RPC_STATUS updated; // eax
  int v36; // eax
  __int64 v37; // rdx
  unsigned __int16 *v38; // r14
  const unsigned __int16 *String; // rdi
  CUser *v40; // rcx
  BOOL v41; // eax
  const unsigned __int16 *v42; // rdi
  const unsigned __int16 *v43; // rsi
  void (__fastcall ***v44)(_QWORD, __int64); // rcx
  __int64 result; // rax
  unsigned int v46; // [rsp+44h] [rbp-344h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-340h] BYREF
  unsigned int v48; // [rsp+4Ch] [rbp-33Ch] BYREF
  unsigned int v49; // [rsp+50h] [rbp-338h] BYREF
  unsigned int *v50; // [rsp+58h] [rbp-330h] BYREF
  NTSTATUS v51; // [rsp+60h] [rbp-328h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+64h] [rbp-324h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-320h] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-31Ch] BYREF
  unsigned int v55; // [rsp+70h] [rbp-318h] BYREF
  int v56; // [rsp+74h] [rbp-314h] BYREF
  __int64 v57; // [rsp+78h] [rbp-310h] BYREF
  DWORD v58; // [rsp+80h] [rbp-308h]
  unsigned int v59; // [rsp+84h] [rbp-304h] BYREF
  DWORD ReturnLength; // [rsp+88h] [rbp-300h] BYREF
  ULONG v61; // [rsp+8Ch] [rbp-2FCh] BYREF
  ULONG AuthenticationPackage[2]; // [rsp+90h] [rbp-2F8h] BYREF
  __int64 v63; // [rsp+98h] [rbp-2F0h] BYREF
  ULONG ReturnBufferLength[2]; // [rsp+A0h] [rbp-2E8h] BYREF
  ULONG v65[2]; // [rsp+A8h] [rbp-2E0h] BYREF
  HANDLE v66; // [rsp+B0h] [rbp-2D8h] BYREF
  HANDLE LsaHandle; // [rsp+B8h] [rbp-2D0h] BYREF
  __int128 v68; // [rsp+C0h] [rbp-2C8h] BYREF
  HANDLE TokenHandle; // [rsp+D0h] [rbp-2B8h]
  unsigned int v70; // [rsp+D8h] [rbp-2B0h]
  int v71; // [rsp+DCh] [rbp-2ACh]
  PVOID v72; // [rsp+E0h] [rbp-2A8h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+E8h] [rbp-2A0h] BYREF
  BOOL v74; // [rsp+F0h] [rbp-298h]
  __int128 v75; // [rsp+F8h] [rbp-290h]
  __int64 v76; // [rsp+108h] [rbp-280h]
  __int128 v77; // [rsp+110h] [rbp-278h]
  __int64 v78; // [rsp+120h] [rbp-268h]
  __int128 v79; // [rsp+128h] [rbp-260h]
  __int64 v80; // [rsp+138h] [rbp-250h]
  __int128 v81; // [rsp+140h] [rbp-248h]
  __int64 v82; // [rsp+150h] [rbp-238h]
  __int128 v83; // [rsp+158h] [rbp-230h]
  __int64 v84; // [rsp+168h] [rbp-220h]
  __int128 v85; // [rsp+170h] [rbp-218h] BYREF
  __int128 v86; // [rsp+180h] [rbp-208h]
  _BYTE v87[64]; // [rsp+190h] [rbp-1F8h]
  __int128 v88; // [rsp+1D0h] [rbp-1B8h] BYREF
  __int64 v89; // [rsp+1E0h] [rbp-1A8h]
  __int128 v90; // [rsp+1F0h] [rbp-198h] BYREF
  __int64 v91; // [rsp+200h] [rbp-188h]
  __int128 v92; // [rsp+210h] [rbp-178h] BYREF
  __int64 v93; // [rsp+220h] [rbp-168h]
  __int128 v94; // [rsp+230h] [rbp-158h] BYREF
  __int64 v95; // [rsp+240h] [rbp-148h]
  __int128 v96; // [rsp+250h] [rbp-138h] BYREF
  __int64 v97; // [rsp+260h] [rbp-128h]
  __int128 v98; // [rsp+270h] [rbp-118h] BYREF
  HANDLE v99; // [rsp+280h] [rbp-108h]
  _OWORD v100[6]; // [rsp+290h] [rbp-F8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+2F0h] [rbp-98h] BYREF
  __int64 v102; // [rsp+2F8h] [rbp-90h]
  __int64 v103; // [rsp+300h] [rbp-88h]
  __int64 v104; // [rsp+308h] [rbp-80h] BYREF
  __int128 v105; // [rsp+310h] [rbp-78h]
  _BYTE TokenInformation[8]; // [rsp+320h] [rbp-68h] BYREF
  __int64 v107; // [rsp+328h] [rbp-60h]

  v1 = *((_QWORD *)a1 + 1);
  NegotiatePackage = 0;
  v57 = 0LL;
  v47 = 0;
  v50 = 0LL;
  v3 = -1;
  v55 = 0;
  v53 = 0;
  v4 = 1;
  v63 = 0LL;
  v54 = 0;
  v5 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  v6 = 30000;
  while ( 1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 8) + 96LL)
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      while ( 1 )
      {
        v58 = NegotiatePackage;
        if ( (int)NegotiatePackage >= 10 )
          break;
        if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(*(_QWORD *)(v1 + 24) + 160LL), &v63, &v54) )
        {
          WinStationFreeUserSessionInfo(v63, v54);
          v63 = 0LL;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
          }
          Sleep(0x1F4u);
        }
        else if ( GetLastError() == 2 )
        {
          break;
        }
        ++NegotiatePackage;
      }
      NegotiatePackage = 0;
    }
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      NegotiatePackage = WinStationNegotiateSession(
                           &v57,
                           *(_QWORD *)(*(_QWORD *)(v1 + 24) + 136LL),
                           &v46,
                           &v47,
                           &v50,
                           &v55);
      v7 = v46;
    }
    else
    {
      v7 = 1LL;
      v46 = 1;
    }
    if ( NegotiatePackage )
      break;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v7, v47);
      v7 = v46;
      v8 = WPP_GLOBAL_Control;
    }
    if ( (_DWORD)v7 != 1 )
    {
      if ( (_DWORD)v7 != 2 )
      {
        switch ( (_DWORD)v7 )
        {
          case 3:
            v81 = 0uLL;
            v82 = 0LL;
            IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
            v24 = 30000LL;
            if ( IsBoundToConsole )
              v24 = 120000LL;
            v94 = v81;
            v95 = v82;
            ToSetTimeout(v24, &v94);
            NegotiatePackage = WluiDisplayTSReconnectOptions(v47, (_DWORD)v50, v25, (unsigned int)&v48, (__int64)&v59);
            ToResetTimeout();
            if ( NegotiatePackage )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v14 = 101LL;
LABEL_98:
                v22 = NegotiatePackage;
LABEL_99:
                WPP_SF_D(*((_QWORD *)v8 + 2), v14, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v22);
                v8 = WPP_GLOBAL_Control;
              }
              goto LABEL_100;
            }
            if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
            {
              v26 = WinStationReportUIResult(v57, v48, v59);
              NegotiatePackage = v26;
              if ( v26 )
              {
                v8 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v14 = 102LL;
                  v22 = v26;
                  goto LABEL_99;
                }
LABEL_100:
                v46 = 2;
                goto LABEL_17;
              }
            }
            goto LABEL_154;
          case 4:
            v79 = 0uLL;
            v80 = 0LL;
            v18 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
            v19 = 30000LL;
            if ( v18 )
              v19 = 120000LL;
            v92 = v79;
            v93 = v80;
            ToSetTimeout(v19, &v92);
            v48 = 2;
            v49 = -1;
            if ( (v55 & 4) != 0 )
              v20 = WluiDisplayTSDisconnectOptionsList(v47, v50, v55, &v48, &v49);
            else
              v20 = WluiDisplayTSDisconnectOptionsMessage(v47, v50, v55, &v48, &v49);
            NegotiatePackage = v20;
            ToResetTimeout();
            if ( NegotiatePackage )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v14 = 103LL;
                goto LABEL_98;
              }
            }
            else
            {
              if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent()
                || (v21 = WinStationReportUIResult(v57, v48, v49), (NegotiatePackage = v21) == 0) )
              {
                NegotiatePackage = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v1, v49);
                v5 = 1;
                v71 = 1;
                v8 = WPP_GLOBAL_Control;
                goto LABEL_17;
              }
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v14 = 104LL;
                v22 = v21;
                goto LABEL_99;
              }
            }
            goto LABEL_100;
          case 5:
            v77 = 0uLL;
            v78 = 0LL;
            v16 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
            v17 = 30000LL;
            if ( v16 )
              v17 = 120000LL;
            v90 = v77;
            v91 = v78;
            ToSetTimeout(v17, &v90);
            WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v53, *(struct CUser **)(v1 + 24));
            ToResetTimeout();
            v46 = 2;
            NegotiatePackage = 0;
            v8 = WPP_GLOBAL_Control;
            break;
          case 6:
            v75 = 0uLL;
            v76 = 0LL;
            v12 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
            v13 = 30000LL;
            if ( v12 )
              v13 = 120000LL;
            v88 = v75;
            v89 = v76;
            ToSetTimeout(v13, &v88);
            NegotiatePackage = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v1, *v50);
            ToResetTimeout();
            if ( NegotiatePackage )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v14 = 105LL;
                goto LABEL_98;
              }
              goto LABEL_100;
            }
            if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
              goto LABEL_154;
            v15 = WinStationReportUIResult(v57, 1LL, 0xFFFFFFFFLL);
            NegotiatePackage = v15;
            if ( !v15 )
              goto LABEL_154;
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                106LL,
                &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                v15);
              v8 = WPP_GLOBAL_Control;
            }
            v46 = 2;
            v4 = NegotiatePackage != 995;
            v74 = v4;
            break;
          default:
            if ( v8 != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v8 + 7) & 0x1000) != 0
              && *((_BYTE *)v8 + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)v8 + 2), 107LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v7);
              v8 = WPP_GLOBAL_Control;
            }
            NegotiatePackage = 87;
            goto LABEL_100;
        }
        goto LABEL_17;
      }
      WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
      if ( !v47 )
        goto LABEL_154;
      if ( !v50 )
        goto LABEL_154;
      v3 = *v50;
      v70 = v3;
      if ( v3 == -1 )
        goto LABEL_154;
      v51 = 0;
      v72 = 0LL;
      v66 = 0LL;
      memset_0(TokenInformation, 0, 0x38uLL);
      NegotiatePackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v1, &v66);
      if ( NegotiatePackage )
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v28 = 93LL;
          goto LABEL_120;
        }
      }
      else
      {
        NegotiatePackage = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v1, &v61);
        if ( NegotiatePackage )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = 94LL;
LABEL_120:
            WPP_SF_D(*((_QWORD *)v27 + 2), v28, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, NegotiatePackage);
          }
        }
        else if ( (unsigned __int8)WinStationQueryInformationW(0LL, v3, 14LL, &v68, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            v105 = 0uLL;
            v104 = 1026LL;
            v31 = *(_QWORD *)(v1 + 24);
            HIDWORD(v104) = *(_DWORD *)(v31 + 128);
            LODWORD(v105) = *(_DWORD *)(v31 + 132);
            *(_QWORD *)((char *)&v105 + 4) = v107;
            v32 = LsaCallAuthenticationPackage(v66, v61, &v104, 0x18u, &v72, v65, &v51);
            if ( v32 < 0 || v51 < 0 )
            {
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  97LL,
                  &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                  (unsigned int)v32,
                  v51);
              }
            }
            else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              96LL,
              &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
              LastError);
          }
          CloseHandle(TokenHandle);
        }
        else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v29 = GetLastError();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v29);
        }
      }
      memset_0(&v85, 0, 0x60uLL);
      v33 = *(_QWORD *)(v1 + 24);
      v34 = *(_QWORD *)(v33 + 232);
      *(_QWORD *)&v85 = *(_QWORD *)(v34 + 16);
      *((_QWORD *)&v85 + 1) = *(_QWORD *)(v34 + 32);
      v86 = *(_OWORD *)(v34 + 40);
      *(_DWORD *)&v87[56] = *(_DWORD *)(v34 + 152);
      *(_QWORD *)v87 = *(_QWORD *)(v33 + 244);
      *(_OWORD *)&v87[8] = *(_OWORD *)(v33 + 168);
      *(_OWORD *)&v87[24] = *(_OWORD *)(v33 + 184);
      *(_OWORD *)&v87[40] = *(_OWORD *)(v33 + 200);
      v100[0] = v85;
      v100[1] = v86;
      v100[2] = *(_OWORD *)v87;
      v100[3] = *(_OWORD *)&v87[16];
      v100[4] = *(_OWORD *)&v87[32];
      v100[5] = *(_OWORD *)&v87[48];
      updated = WmsgSendReconnectionUpdateMessage(v3, v100, &v56);
      if ( updated )
      {
        v36 = I_RpcMapWin32Status(updated);
        v56 = v36;
      }
      else
      {
        v36 = v56;
      }
      if ( v36 >= 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
LABEL_154:
          v8 = WPP_GLOBAL_Control;
          goto LABEL_17;
        }
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            99LL,
            &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
            (unsigned int)v36);
          v8 = WPP_GLOBAL_Control;
        }
      }
      goto LABEL_17;
    }
    NegotiatePackage = 0;
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    LsaHandle = 0LL;
    v9 = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v1, &LsaHandle);
    if ( v9 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v37 = 89LL;
        goto LABEL_159;
      }
    }
    else
    {
      v9 = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v1, AuthenticationPackage);
      if ( v9 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v37 = 90LL;
LABEL_159:
          WPP_SF_D(*((_QWORD *)v8 + 2), v37, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v9);
LABEL_170:
          v8 = WPP_GLOBAL_Control;
        }
      }
      else
      {
        v102 = 0LL;
        v103 = 0x200000000LL;
        ProtocolSubmitBuffer = 1026LL;
        v10 = *(_QWORD *)(v1 + 24);
        HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v10 + 128);
        LODWORD(v102) = *(_DWORD *)(v10 + 132);
        v11 = LsaCallAuthenticationPackage(
                LsaHandle,
                AuthenticationPackage[0],
                &ProtocolSubmitBuffer,
                0x18u,
                &ProtocolReturnBuffer,
                ReturnBufferLength,
                &ProtocolStatus);
        if ( v11 < 0 || ProtocolStatus < 0 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              91LL,
              &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
              (unsigned int)v11,
              ProtocolStatus);
            goto LABEL_170;
          }
        }
        else
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
            goto LABEL_170;
          }
        }
      }
    }
LABEL_17:
    if ( v50 )
    {
      WinStationFreeMemory(v50);
      v50 = 0LL;
      v8 = WPP_GLOBAL_Control;
    }
    if ( v46 == 1 || v46 == 2 )
      goto LABEL_20;
    NegotiatePackage = 0;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      87LL,
      &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
      NegotiatePackage);
    v8 = WPP_GLOBAL_Control;
  }
  v46 = 2;
LABEL_20:
  if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v8 + 2), 108LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v46);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v46 == 2 )
  {
    if ( NegotiatePackage && v4 )
    {
      CUser::ImpersonateUser(*(CUser **)(v1 + 24), 0);
      v38 = MyFormatMessage(NegotiatePackage);
      String = AllocAndLoadString(0x3E8u, *(struct CUser **)(v1 + 24));
      *(_QWORD *)ReturnBufferLength = String;
      CUser::StopImpersonating(v40);
      if ( v38 )
      {
        v83 = 0uLL;
        v84 = 0LL;
        if ( CSession::IsBoundToConsole(*(CSession **)(v1 + 16)) )
          v6 = 120000;
        v96 = v83;
        v97 = v84;
        ToSetTimeout(v6, &v96);
        WlDisplayMessage(String, v38, 0x10u, &v53);
        ToResetTimeout();
        LocalFree(v38);
      }
      if ( String )
        UHHeapFree(ReturnBufferLength);
    }
    if ( v3 != -1 )
    {
      v41 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
      CGlobalStore::StopGlobalTraceLoggingActivity(
        *(CGlobalStore **)v1,
        *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
        1u,
        1u,
        !v41,
        0,
        0,
        0);
    }
    CSession::SetDisplayHomeHub(*(CSession **)(v1 + 16), 0);
  }
  else if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 212LL) )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v8 + 2), 109LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    v42 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v1 + 24));
    *(_QWORD *)AuthenticationPackage = v42;
    v43 = AllocAndLoadString(0x7EDu, *(struct CUser **)(v1 + 24));
    *(_QWORD *)v65 = v43;
    if ( v43 )
    {
      v68 = 0uLL;
      TokenHandle = 0LL;
      if ( CSession::IsBoundToConsole(*(CSession **)(v1 + 16)) )
        v6 = 120000;
      v98 = v68;
      v99 = TokenHandle;
      ToSetTimeout(v6, &v98);
      WlDisplayMessage(v42, v43, 0x10u, &v53);
      ToResetTimeout();
      UHHeapFree(v65);
    }
    if ( v42 )
      UHHeapFree(AuthenticationPackage);
    v44 = *(void (__fastcall ****)(_QWORD, __int64))(v1 + 24);
    if ( v44 )
      (**v44)(v44, 1LL);
    *(_QWORD *)(v1 + 24) = 0LL;
    AsyncLogoffSupportSetUser(0LL);
  }
  else if ( v5 )
  {
    WlDisplayStatusByResourceId(1002LL, 4LL, 16LL, 0LL);
  }
  result = 13LL;
  if ( qword_140097430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  return result;
}
