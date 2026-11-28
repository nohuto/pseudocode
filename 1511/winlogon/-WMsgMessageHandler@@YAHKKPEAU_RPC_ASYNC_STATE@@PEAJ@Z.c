/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400242F0
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008450 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     I_WMsgSendMessage @ 0x140024250 (I_WMsgSendMessage.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140024520 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WppStart@@YAKEK@Z @ 0x140025020 (-WppStart@@YAKEK@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140035BB4 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003BB3C (WPP_SF_q.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x1400408B0 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?AllowSAS@@YAHXZ @ 0x14004E7F8 (-AllowSAS@@YAHXZ.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CMachine *v9; // rcx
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
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a3);
  }
  *a4 = 0;
  switch ( a1 )
  {
    case 1u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a2);
      }
      if ( *((_DWORD *)qword_140079660 + 58) )
      {
        if ( (unsigned int)CallCheckForHiberbootRpc(0, 0) )
          return 1LL;
        *((_DWORD *)qword_140079660 + 58) = 0;
        if ( !SetEvent(*((HANDLE *)qword_140079660 + 32))
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            26LL,
            &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids,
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
        WLEventWriteStartStopScenario(1, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_140065CB0, a2);
      *a4 = AsyncLogoff((PVOID)a2);
      return 1LL;
    case 0x202u:
      if ( qword_140079D30 )
        SignalManagerSetSignal(
          *(PRTL_CRITICAL_SECTION *)qword_140079D30,
          0x13u,
          *(_QWORD *)(*(_QWORD *)(qword_140079D30 + 32) + 152LL),
          0LL);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v10 = 29LL;
      goto LABEL_105;
    case 0x20Cu:
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v10 = 30LL;
      goto LABEL_105;
    case 0x20Du:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
      }
      if ( (*((_DWORD *)qword_140079660 + 58) || *((_DWORD *)qword_140079660 + 59))
        && !SetEvent(*((HANDLE *)qword_140079660 + 32))
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, v13);
      }
      return 1LL;
    case 0x403u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
      }
      WlStateMachineSetSignal(12LL, 0LL);
      return 1LL;
  }
  if ( a1 <= 0x405 )
  {
    if ( a1 != 1029 )
    {
      switch ( a1 )
      {
        case 0x200u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 27LL;
          goto LABEL_105;
        case 0x201u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 28LL;
          goto LABEL_105;
        case 0x203u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 35LL;
          goto LABEL_105;
        case 0x204u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 39LL;
          goto LABEL_105;
        case 0x205u:
          WlStateMachineSetSignal(20LL, 0LL);
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 40LL;
          goto LABEL_105;
        case 0x206u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 41LL;
          goto LABEL_105;
        case 0x208u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
          }
          if ( (unsigned int)(*((_DWORD *)qword_140079660 + 37) - 1) > 2
            && !(unsigned int)CMachine::IsSecurePPIEdition(qword_140079658)
            && (unsigned int)AllowSAS() )
          {
            WlStateMachineSetSignal(3LL, 0LL);
          }
          return 1LL;
        case 0x209u:
          WlStateMachineSetSignal(21LL, 0LL);
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 38LL;
          goto LABEL_105;
        case 0x20Au:
          WlStateMachineSetSignal(22LL, 0LL);
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 36LL;
          goto LABEL_105;
        case 0x20Bu:
          v16 = 0LL;
          v18 = 0LL;
          v17 = 1LL;
          WlStateMachineSetSignal(23LL, (struct _StateMachineSignalData *)&v16);
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v10 = 37LL;
          goto LABEL_105;
        case 0x20Eu:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
          }
          v11 = qword_140079660;
          if ( *((_DWORD *)qword_140079660 + 58) )
          {
            *((_DWORD *)qword_140079660 + 58) = 0;
          }
          else
          {
            if ( !*((_DWORD *)qword_140079660 + 59) )
              goto LABEL_67;
            *((_DWORD *)qword_140079660 + 59) = 0;
          }
          v11 = qword_140079660;
LABEL_67:
          if ( !SetEvent(*((HANDLE *)v11 + 32))
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, v12);
          }
          WlStateMachineSetSignal(2LL, 0LL);
          break;
        default:
          goto LABEL_114;
      }
      return 1LL;
    }
    WlStateMachineSetSignal(14LL, 0LL);
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v10 = 23LL;
LABEL_105:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
      }
      LODWORD(v17) = a2;
      v16 = a3;
      WlStateMachineSetSignal(16LL, (struct _StateMachineSignalData *)&v16);
      return 0LL;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
      }
      WlStateMachineSetSignal(18LL, 0LL);
      return 1LL;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
      }
      LODWORD(v17) = a2;
      v16 = a3;
      WlStateMachineSetSignal(17LL, (struct _StateMachineSignalData *)&v16);
      return 0LL;
    case 0x550u:
      WppStart(0, 4u);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v10 = 46LL;
        goto LABEL_105;
      }
      return 1LL;
    default:
LABEL_114:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a1);
      }
      return 1LL;
  }
}
