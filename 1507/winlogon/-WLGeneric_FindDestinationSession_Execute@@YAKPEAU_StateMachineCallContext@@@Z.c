/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400255D0
 * Callers:
 *     StateMachineWorkerCallback @ 0x14000AAB0 (StateMachineWorkerCallback.c)
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140001A84 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140009280 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400093B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14000EBB4 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003E018 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003E2A8 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004C940 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004CF20 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14004CFD8 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKQEAKKPEAK1@Z @ 0x140058744 (-WluiDisplayTSDisconnectOptionsList@@YAKKQEAKKPEAK1@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKQEAKKPEAK1@Z @ 0x1400587F8 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKQEAKKPEAK1@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x140058E5C (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140059378 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(struct _StateMachineCallContext *a1, __int64 a2)
{
  __int64 v2; // rdi
  CMachine *v3; // rcx
  unsigned int v4; // r14d
  DWORD v5; // ebx
  __int64 v6; // r9
  unsigned int NegotiatePackage; // eax
  __int64 v8; // rcx
  NTSTATUS v9; // eax
  int i; // ebx
  unsigned int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rdx
  DWORD v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // rcx
  DWORD v19; // eax
  __int64 v20; // r9
  unsigned int v21; // ecx
  int v22; // r8d
  __int64 v23; // rcx
  DWORD v24; // eax
  unsigned int v25; // esi
  DWORD v26; // eax
  CMachine *v27; // rcx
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
  unsigned __int16 *v38; // rsi
  unsigned __int16 *String; // rbx
  CUser *v40; // rcx
  _DWORD *WinLogonActivity; // rax
  __int64 v42; // r9
  unsigned __int16 *v43; // rbx
  void (__fastcall ***v44)(_QWORD, __int64); // rsi
  __int64 result; // rax
  unsigned int v46; // [rsp+44h] [rbp-274h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-270h] BYREF
  unsigned int v48; // [rsp+4Ch] [rbp-26Ch] BYREF
  unsigned int *v49; // [rsp+50h] [rbp-268h] BYREF
  unsigned int v50; // [rsp+58h] [rbp-260h] BYREF
  unsigned int v51; // [rsp+5Ch] [rbp-25Ch]
  NTSTATUS ProtocolStatus; // [rsp+60h] [rbp-258h] BYREF
  NTSTATUS v53; // [rsp+64h] [rbp-254h] BYREF
  unsigned int v54; // [rsp+68h] [rbp-250h] BYREF
  unsigned int v55; // [rsp+6Ch] [rbp-24Ch] BYREF
  BOOL v56; // [rsp+70h] [rbp-248h]
  unsigned int v57; // [rsp+74h] [rbp-244h] BYREF
  int v58; // [rsp+78h] [rbp-240h] BYREF
  __int64 v59; // [rsp+80h] [rbp-238h] BYREF
  _DWORD v60[2]; // [rsp+88h] [rbp-230h] BYREF
  ULONG v61; // [rsp+90h] [rbp-228h] BYREF
  unsigned int v62; // [rsp+94h] [rbp-224h] BYREF
  int v63; // [rsp+98h] [rbp-220h] BYREF
  DWORD ReturnLength; // [rsp+9Ch] [rbp-21Ch] BYREF
  ULONG AuthenticationPackage; // [rsp+A0h] [rbp-218h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-210h] BYREF
  unsigned __int16 *v67; // [rsp+B0h] [rbp-208h] BYREF
  HANDLE v68; // [rsp+B8h] [rbp-200h] BYREF
  HANDLE LsaHandle; // [rsp+C0h] [rbp-1F8h] BYREF
  unsigned __int16 *v70; // [rsp+C8h] [rbp-1F0h] BYREF
  unsigned __int16 *v71; // [rsp+D0h] [rbp-1E8h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+D8h] [rbp-1E0h] BYREF
  ULONG v73; // [rsp+E0h] [rbp-1D8h] BYREF
  ULONG ReturnBufferLength; // [rsp+E4h] [rbp-1D4h] BYREF
  PVOID v75; // [rsp+E8h] [rbp-1D0h] BYREF
  __int128 v76; // [rsp+F0h] [rbp-1C8h] BYREF
  __int128 v77; // [rsp+100h] [rbp-1B8h]
  _BYTE v78[64]; // [rsp+110h] [rbp-1A8h]
  _BYTE v79[16]; // [rsp+150h] [rbp-168h] BYREF
  HANDLE TokenHandle; // [rsp+160h] [rbp-158h]
  _OWORD v81[6]; // [rsp+170h] [rbp-148h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+1D0h] [rbp-E8h] BYREF
  __int64 v83; // [rsp+1D8h] [rbp-E0h]
  __int64 v84; // [rsp+1E0h] [rbp-D8h]
  __int64 v85; // [rsp+1E8h] [rbp-D0h] BYREF
  __int128 v86; // [rsp+1F0h] [rbp-C8h]
  int TokenInformation; // [rsp+200h] [rbp-B8h] BYREF
  _BYTE v88[4]; // [rsp+204h] [rbp-B4h] BYREF
  __int64 v89; // [rsp+208h] [rbp-B0h]
  _BYTE v90[32]; // [rsp+240h] [rbp-78h] BYREF
  int *v91; // [rsp+260h] [rbp-58h]
  __int64 v92; // [rsp+268h] [rbp-50h]
  _DWORD *v93; // [rsp+270h] [rbp-48h]
  __int64 v94; // [rsp+278h] [rbp-40h]

  v2 = *((_QWORD *)a1 + 1);
  v51 = 0;
  v59 = 0LL;
  v47 = 0;
  v49 = 0LL;
  v55 = 0;
  v50 = 0;
  v56 = 1;
  v66 = 0LL;
  v57 = 0;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  v4 = 30000;
  while ( 1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 96LL)
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v3, a2)
      && (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v3, a2) )
    {
      for ( i = 0; ; ++i )
      {
        v60[1] = i;
        if ( i >= 10 )
          break;
        if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(*(_QWORD *)(v2 + 24) + 144LL), &v66, &v57) )
        {
          WinStationFreeUserSessionInfo(v66, v57);
          v66 = 0LL;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
          }
          Sleep(0x1F4u);
        }
        else if ( GetLastError() == 2 )
        {
          break;
        }
      }
    }
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v3, a2) )
    {
      v5 = WinStationNegotiateSession(&v59, *(_QWORD *)(*(_QWORD *)(v2 + 24) + 128LL), &v46, &v47, &v49, &v55);
      v6 = v46;
    }
    else
    {
      v5 = 0;
      v6 = 1LL;
      v46 = 1;
    }
    if ( v5 )
      break;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v6, v47);
      v6 = v46;
      v3 = WPP_GLOBAL_Control;
    }
    switch ( (_DWORD)v6 )
    {
      case 1:
        ProtocolStatus = 0;
        ProtocolReturnBuffer = 0LL;
        LsaHandle = 0LL;
        NegotiatePackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v2, &LsaHandle);
        if ( NegotiatePackage )
        {
          v3 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v37 = 88LL;
        }
        else
        {
          NegotiatePackage = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v2, &AuthenticationPackage);
          if ( !NegotiatePackage )
          {
            v83 = 0LL;
            v84 = 0x200000000LL;
            ProtocolSubmitBuffer = 1026LL;
            v8 = *(_QWORD *)(v2 + 24);
            HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v8 + 120);
            LODWORD(v83) = *(_DWORD *)(v8 + 124);
            v9 = LsaCallAuthenticationPackage(
                   LsaHandle,
                   AuthenticationPackage,
                   &ProtocolSubmitBuffer,
                   0x18u,
                   &ProtocolReturnBuffer,
                   &ReturnBufferLength,
                   &ProtocolStatus);
            if ( v9 < 0 || ProtocolStatus < 0 )
            {
              v3 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  90LL,
                  &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                  (unsigned int)v9,
                  ProtocolStatus);
LABEL_169:
                v3 = WPP_GLOBAL_Control;
              }
            }
            else
            {
              v3 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
                goto LABEL_169;
              }
            }
LABEL_17:
            v5 = 0;
            goto LABEL_18;
          }
          v3 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v37 = 89LL;
        }
        WPP_SF_D(*((_QWORD *)v3 + 2), v37, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, NegotiatePackage);
        goto LABEL_169;
      case 2:
        WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
        if ( !v47 )
          goto LABEL_153;
        if ( !v49 )
          goto LABEL_153;
        v25 = *v49;
        if ( *v49 == -1 )
          goto LABEL_153;
        v53 = 0;
        v75 = 0LL;
        v68 = 0LL;
        TokenInformation = 0;
        memset_0(v88, 0, 0x34uLL);
        v26 = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v2, &v68);
        v5 = v26;
        if ( v26 )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = 92LL;
            goto LABEL_119;
          }
        }
        else
        {
          v26 = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v2, &v61);
          v5 = v26;
          if ( v26 )
          {
            v27 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v28 = 93LL;
LABEL_119:
              WPP_SF_D(*((_QWORD *)v27 + 2), v28, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v26);
            }
          }
          else if ( (unsigned __int8)WinStationQueryInformationW(0LL, v25, 14LL, v79, 24, &ReturnLength) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength) )
            {
              v86 = 0uLL;
              v85 = 1026LL;
              v31 = *(_QWORD *)(v2 + 24);
              HIDWORD(v85) = *(_DWORD *)(v31 + 120);
              LODWORD(v86) = *(_DWORD *)(v31 + 124);
              *(_QWORD *)((char *)&v86 + 4) = v89;
              v32 = LsaCallAuthenticationPackage(v68, v61, &v85, 0x18u, &v75, &v73, &v53);
              if ( v32 < 0 || v53 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    96LL,
                    &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                    (unsigned int)v32,
                    v53);
                }
              }
              else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
              }
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LastError = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                95LL,
                &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                LastError);
            }
            CloseHandle(TokenHandle);
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v29 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v29);
          }
        }
        LODWORD(v76) = 0;
        memset_0((char *)&v76 + 4, 0, 0x5CuLL);
        v33 = *(_QWORD *)(v2 + 24);
        v34 = *(_QWORD *)(v33 + 216);
        *(_QWORD *)&v76 = *(_QWORD *)(v34 + 16);
        *((_QWORD *)&v76 + 1) = *(_QWORD *)(v34 + 32);
        v77 = *(_OWORD *)(v34 + 40);
        *(_DWORD *)&v78[56] = *(_DWORD *)(v34 + 152);
        *(_QWORD *)v78 = *(_QWORD *)(v33 + 224);
        *(_OWORD *)&v78[8] = *(_OWORD *)(v33 + 152);
        *(_OWORD *)&v78[24] = *(_OWORD *)(v33 + 168);
        *(_OWORD *)&v78[40] = *(_OWORD *)(v33 + 184);
        v81[0] = v76;
        v81[1] = v77;
        v81[2] = *(_OWORD *)v78;
        v81[3] = *(_OWORD *)&v78[16];
        v81[4] = *(_OWORD *)&v78[32];
        v81[5] = *(_OWORD *)&v78[48];
        updated = WmsgSendReconnectionUpdateMessage(v25, v81, &v58);
        if ( updated )
        {
          v36 = I_RpcMapWin32Status(updated);
          v58 = v36;
        }
        else
        {
          v36 = v58;
        }
        if ( v36 < 0 )
        {
          v3 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              98LL,
              &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
              (unsigned int)v36);
            v3 = WPP_GLOBAL_Control;
          }
          goto LABEL_18;
        }
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
LABEL_153:
          v3 = WPP_GLOBAL_Control;
          goto LABEL_18;
        }
        goto LABEL_18;
      case 3:
        v21 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL) )
          v21 = 120000;
        ToSetTimeout(v21);
        v5 = WluiDisplayTSReconnectOptions(v47, (_DWORD)v49, v22, (unsigned int)&v48, (__int64)&v62);
        ToResetTimeout();
        if ( v5 )
        {
          v3 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_99;
          }
          v13 = 100LL;
LABEL_97:
          v20 = v5;
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent(v23, a2) )
            goto LABEL_153;
          v24 = WinStationReportUIResult(v59, v48, v62);
          v5 = v24;
          if ( !v24 )
            goto LABEL_153;
          v3 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_99;
          }
          v13 = 101LL;
          v20 = v24;
        }
LABEL_98:
        WPP_SF_D(*((_QWORD *)v3 + 2), v13, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v20);
        v3 = WPP_GLOBAL_Control;
        goto LABEL_99;
    }
    if ( (_DWORD)v6 != 4 )
    {
      if ( (_DWORD)v6 == 5 )
      {
        v15 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL) )
          v15 = 120000;
        ToSetTimeout(v15);
        WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v50, *(struct CUser **)(v2 + 24));
        ToResetTimeout();
        v46 = 2;
        v5 = 0;
        v3 = WPP_GLOBAL_Control;
        goto LABEL_18;
      }
      if ( (_DWORD)v6 == 6 )
      {
        v11 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL) )
          v11 = 120000;
        ToSetTimeout(v11);
        v5 = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, *v49);
        ToResetTimeout();
        if ( !v5 )
        {
          if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v12, a2) )
          {
            v14 = WinStationReportUIResult(v59, 1LL, 0xFFFFFFFFLL);
            v5 = v14;
            if ( v14 )
            {
              v3 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  105LL,
                  &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                  v14);
                v3 = WPP_GLOBAL_Control;
              }
              v46 = 2;
              v56 = v5 != 995;
              goto LABEL_18;
            }
          }
          goto LABEL_153;
        }
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 104LL;
          goto LABEL_97;
        }
      }
      else
      {
        if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)v3 + 2), 106LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v6);
          v3 = WPP_GLOBAL_Control;
        }
        v5 = 87;
      }
      goto LABEL_99;
    }
    v16 = 30000;
    if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL) )
      v16 = 120000;
    ToSetTimeout(v16);
    if ( (v55 & 4) != 0 )
      v17 = WluiDisplayTSDisconnectOptionsList(v47, v49, v55, &v48, &v54);
    else
      v17 = WluiDisplayTSDisconnectOptionsMessage(v47, v49, v55, &v48, &v54);
    v5 = v17;
    ToResetTimeout();
    if ( v5 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 102LL;
        goto LABEL_97;
      }
LABEL_99:
      v46 = 2;
      goto LABEL_18;
    }
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v18, a2) )
    {
      v19 = WinStationReportUIResult(v59, v48, v54);
      v5 = v19;
      if ( v19 )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_99;
        }
        v13 = 103LL;
        v20 = v19;
        goto LABEL_98;
      }
    }
    v5 = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, v54);
    v3 = WPP_GLOBAL_Control;
LABEL_18:
    if ( v49 )
    {
      WinStationFreeMemory(v49);
      v49 = 0LL;
      v3 = WPP_GLOBAL_Control;
    }
    if ( v46 == 1 || v46 == 2 )
      goto LABEL_21;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v5);
    v3 = WPP_GLOBAL_Control;
  }
  v46 = 2;
LABEL_21:
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v3 + 2), 107LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v46);
    v3 = WPP_GLOBAL_Control;
  }
  if ( v46 == 2 )
  {
    v51 = 1;
    if ( v5 && v56 )
    {
      CUser::ImpersonateUser(*(HANDLE **)(v2 + 24));
      v38 = MyFormatMessage(v5);
      String = AllocAndLoadString(0x3E8u, *(HANDLE **)(v2 + 24));
      v67 = String;
      CUser::StopImpersonating(v40);
      if ( v38 )
      {
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL) )
          v4 = 120000;
        ToSetTimeout(v4);
        String = v67;
        WlDisplayMessage(v67, v38, 0x10u, &v50);
        ToResetTimeout();
        LocalFree(v38);
      }
      if ( String )
        UHHeapFree((LPVOID *)&v67);
    }
    WinLogonActivity = (_DWORD *)CGlobalStore::GetWinLogonActivity(*(_QWORD *)v2);
    if ( WinLogonActivity )
    {
      *WinLogonActivity = 2;
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        {
          v63 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
          v91 = &v63;
          v92 = 4LL;
          v60[0] = 3;
          v93 = v60;
          v94 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140064813,
            (LPCGUID)(v42 + 8),
            0LL,
            4u,
            (EVENT_DATA_DESCRIPTOR *)v90);
        }
      }
    }
  }
  else if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v3 + 2), 108LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    v43 = AllocAndLoadString(0x3E8u, *(HANDLE **)(v2 + 24));
    v70 = v43;
    v71 = AllocAndLoadString(0x7EDu, *(HANDLE **)(v2 + 24));
    if ( v71 )
    {
      if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL) )
        v4 = 120000;
      ToSetTimeout(v4);
      v43 = v70;
      WlDisplayMessage(v70, v71, 0x10u, &v50);
      ToResetTimeout();
      UHHeapFree((LPVOID *)&v71);
    }
    if ( v43 )
      UHHeapFree((LPVOID *)&v70);
    v44 = *(void (__fastcall ****)(_QWORD, __int64))(v2 + 24);
    if ( v44 )
      (**v44)(*(_QWORD *)(v2 + 24), 1LL);
    *(_QWORD *)(v2 + 24) = 0LL;
    AsyncLogoffSupportSetUser(0LL);
    v51 = 24;
  }
  result = 13LL;
  if ( qword_140078D60 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140078D60,
             v51,
             *(_QWORD *)(*(_QWORD *)(qword_140078D60 + 32) + 8LL * v51),
             0LL);
  return result;
}
