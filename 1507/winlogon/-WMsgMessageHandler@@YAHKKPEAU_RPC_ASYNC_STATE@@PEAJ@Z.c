/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ADB0
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ACA0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     I_WMsgSendMessage @ 0x14000F740 (I_WMsgSendMessage.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14000FD10 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14001008C (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?WppStart@@YAKEK@Z @ 0x140010B60 (-WppStart@@YAKEK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140018A60 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140034B60 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003A9AC (WPP_SF_q.c)
 *     ?AllowSAS@@YAHXZ @ 0x14004D2B8 (-AllowSAS@@YAHXZ.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CMachine *v8; // rcx
  __int64 v10; // rdx
  CSession *v11; // rcx
  DWORD v12; // eax
  DWORD v13; // eax
  DWORD LastError; // eax
  unsigned int v15; // [rsp+20h] [rbp-68h] BYREF
  struct _RPC_ASYNC_STATE *v16; // [rsp+28h] [rbp-60h] BYREF
  __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+38h] [rbp-50h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, a3);
  }
  *a4 = 0;
  switch ( a1 )
  {
    case 1u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, a2);
      }
      if ( *((_DWORD *)qword_1400786A0 + 58) )
      {
        if ( (unsigned int)CallCheckForHiberbootRpc(0, 0) )
          return 1LL;
        *((_DWORD *)qword_1400786A0 + 58) = 0;
        if ( !SetEvent(*((HANDLE *)qword_1400786A0 + 32))
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            26LL,
            &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids,
            LastError);
        }
      }
      v15 = a2;
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info) )
      {
        v16 = (struct _RPC_ASYNC_STATE *)&v15;
        v17 = 4LL;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, (PEVENT_DATA_DESCRIPTOR)&v16);
      }
      if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
        WLEventWriteStartStopScenario(1, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_140066B98, a2);
      *a4 = AsyncLogoff((PVOID)a2);
      return 1LL;
    case 0x20Cu:
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v10 = 30LL;
      goto LABEL_101;
    case 0x20Du:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
      }
      if ( (*((_DWORD *)qword_1400786A0 + 58) || *((_DWORD *)qword_1400786A0 + 59))
        && !SetEvent(*((HANDLE *)qword_1400786A0 + 32))
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, v13);
      }
      return 1LL;
    case 0x202u:
      WlStateMachineSetSignal(0x13u, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v10 = 29LL;
      goto LABEL_101;
    case 0x403u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
      }
      WlStateMachineSetSignal(0xCu, 0LL);
      return 1LL;
  }
  if ( a1 <= 0x405 )
  {
    if ( a1 != 1029 )
    {
      switch ( a1 )
      {
        case 0x200u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 27LL;
          goto LABEL_101;
        case 0x201u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 28LL;
          goto LABEL_101;
        case 0x203u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 35LL;
          goto LABEL_101;
        case 0x204u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 39LL;
          goto LABEL_101;
        case 0x205u:
          WlStateMachineSetSignal(0x14u, 0LL);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 40LL;
          goto LABEL_101;
        case 0x206u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 41LL;
          goto LABEL_101;
        case 0x208u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
          }
          if ( (unsigned int)(*((_DWORD *)qword_1400786A0 + 37) - 1) > 2
            && !(unsigned int)CMachine::IsSecurePPIEdition(qword_140078698)
            && (unsigned int)AllowSAS() )
          {
            WlStateMachineSetSignal(3u, 0LL);
          }
          return 1LL;
        case 0x209u:
          WlStateMachineSetSignal(0x15u, 0LL);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 38LL;
          goto LABEL_101;
        case 0x20Au:
          WlStateMachineSetSignal(0x16u, 0LL);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 36LL;
          goto LABEL_101;
        case 0x20Bu:
          v16 = 0LL;
          v18 = 0LL;
          v17 = 1LL;
          WlStateMachineSetSignal(0x17u, (struct _StateMachineSignalData *)&v16);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 37LL;
          goto LABEL_101;
        case 0x20Eu:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
          }
          v11 = qword_1400786A0;
          if ( *((_DWORD *)qword_1400786A0 + 58) )
          {
            *((_DWORD *)qword_1400786A0 + 58) = 0;
          }
          else
          {
            if ( !*((_DWORD *)qword_1400786A0 + 59) )
              goto LABEL_63;
            *((_DWORD *)qword_1400786A0 + 59) = 0;
          }
          v11 = qword_1400786A0;
LABEL_63:
          if ( !SetEvent(*((HANDLE *)v11 + 32))
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, v12);
          }
          WlStateMachineSetSignal(2u, 0LL);
          break;
        default:
          goto LABEL_110;
      }
      return 1LL;
    }
    WlStateMachineSetSignal(0xEu, 0LL);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v10 = 23LL;
LABEL_101:
      WPP_SF_(*((_QWORD *)v8 + 2), v10, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
      return 1LL;
    }
    return 1LL;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
      }
      LODWORD(v17) = a2;
      v16 = a3;
      WlStateMachineSetSignal(0x10u, (struct _StateMachineSignalData *)&v16);
      return 0LL;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
      }
      WlStateMachineSetSignal(0x12u, 0LL);
      return 1LL;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
      }
      LODWORD(v17) = a2;
      v16 = a3;
      WlStateMachineSetSignal(0x11u, (struct _StateMachineSignalData *)&v16);
      return 0LL;
    case 0x550u:
      WppStart(0, 4u);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v10 = 46LL;
        goto LABEL_101;
      }
      return 1LL;
    default:
LABEL_110:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, a1);
      }
      return 1LL;
  }
}
