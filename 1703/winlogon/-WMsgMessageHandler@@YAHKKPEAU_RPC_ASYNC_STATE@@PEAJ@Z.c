/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140002A10
 * Callers:
 *     I_WMsgSendMessage @ 0x140002980 (I_WMsgSendMessage.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140011D50 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z @ 0x140002C54 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WppStart@@YAKEK@Z @ 0x140004C90 (-WppStart@@YAKEK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000A520 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14003925C (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003FC0C (WPP_SF_q.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140049804 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?AllowSAS@@YAHXZ @ 0x140066E60 (-AllowSAS@@YAHXZ.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  char v8; // cl
  CSession *v10; // rcx
  __int64 v11; // rdx
  CSession *v12; // rcx
  DWORD v13; // eax
  DWORD v14; // eax
  DWORD LastError; // eax
  unsigned int v16; // [rsp+20h] [rbp-68h] BYREF
  struct _RPC_ASYNC_STATE *v17; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids, a3);
  }
  *a4 = 0;
  switch ( a1 )
  {
    case 1u:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids, a2);
      }
      if ( *((_DWORD *)qword_140096AF0 + 56) )
      {
        if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) )
          return 1LL;
        *((_DWORD *)qword_140096AF0 + 56) = 0;
        if ( !SetEvent(*((HANDLE *)qword_140096AF0 + 31))
          && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            27LL,
            &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids,
            LastError);
        }
      }
      v8 = g_TraceRegHandle;
      v16 = a2;
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info) )
      {
        v17 = (struct _RPC_ASYNC_STATE *)&v16;
        v18 = 4LL;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, (PEVENT_DATA_DESCRIPTOR)&v17);
      }
      if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
        WLEventWriteStartStopScenario(v8, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_14007F8B0, a2);
      *a4 = AsyncLogoff((PVOID)a2);
      return 1LL;
    case 0x202u:
      if ( qword_140097430 )
        SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v11 = 30LL;
      goto LABEL_105;
    case 0x20Cu:
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v11 = 31LL;
      goto LABEL_105;
    case 0x20Du:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
      }
      if ( (*((_DWORD *)qword_140096AF0 + 56) || *((_DWORD *)qword_140096AF0 + 57))
        && !SetEvent(*((HANDLE *)qword_140096AF0 + 31))
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids, v14);
      }
      return 1LL;
    case 0x403u:
      v18 = 1LL;
      v17 = 0LL;
      v19 = 0LL;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
      }
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v17);
      return 1LL;
  }
  if ( a1 <= 0x405 )
  {
    if ( a1 != 1029 )
    {
      switch ( a1 )
      {
        case 0x200u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 28LL;
          goto LABEL_105;
        case 0x201u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 29LL;
          goto LABEL_105;
        case 0x203u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 36LL;
          goto LABEL_105;
        case 0x204u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 40LL;
          goto LABEL_105;
        case 0x205u:
          WlStateMachineSetSignal(0x14u, 0LL);
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 41LL;
          goto LABEL_105;
        case 0x206u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 42LL;
          goto LABEL_105;
        case 0x208u:
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
          }
          if ( (unsigned int)(*((_DWORD *)qword_140096AF0 + 37) - 1) > 2
            && !(unsigned int)CMachine::IsSecurePPIEdition(qword_140096AE8)
            && (unsigned int)AllowSAS() )
          {
            WlStateMachineSetSignal(3u, 0LL);
          }
          return 1LL;
        case 0x209u:
          WlStateMachineSetSignal(0x15u, 0LL);
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 39LL;
          goto LABEL_105;
        case 0x20Au:
          WlStateMachineSetSignal(0x16u, 0LL);
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 37LL;
          goto LABEL_105;
        case 0x20Bu:
          v17 = 0LL;
          v19 = 0LL;
          v18 = 1LL;
          WlStateMachineSetSignal(0x17u, (struct _StateMachineSignalData *)&v17);
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 38LL;
          goto LABEL_105;
        case 0x20Eu:
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
          }
          v12 = qword_140096AF0;
          if ( *((_DWORD *)qword_140096AF0 + 56) )
          {
            *((_DWORD *)qword_140096AF0 + 56) = 0;
          }
          else
          {
            if ( !*((_DWORD *)qword_140096AF0 + 57) )
              goto LABEL_67;
            *((_DWORD *)qword_140096AF0 + 57) = 0;
          }
          v12 = qword_140096AF0;
LABEL_67:
          if ( !SetEvent(*((HANDLE *)v12 + 31))
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v13 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids, v13);
          }
          WlStateMachineSetSignal(2u, 0LL);
          break;
        default:
          goto LABEL_114;
      }
      return 1LL;
    }
    WlStateMachineSetSignal(0xEu, 0LL);
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v11 = 24LL;
LABEL_105:
      WPP_SF_(*((_QWORD *)v10 + 2), v11, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
      return 1LL;
    }
    return 1LL;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
      }
      LODWORD(v18) = a2;
      v17 = a3;
      WlStateMachineSetSignal(0x10u, (struct _StateMachineSignalData *)&v17);
      return 0LL;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
      }
      WlStateMachineSetSignal(0x12u, 0LL);
      return 1LL;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
      }
      LODWORD(v18) = a2;
      v17 = a3;
      WlStateMachineSetSignal(0x11u, (struct _StateMachineSignalData *)&v17);
      return 0LL;
    case 0x550u:
      WppStart(0, 4u);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v11 = 47LL;
        goto LABEL_105;
      }
      return 1LL;
    default:
LABEL_114:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids, a1);
      }
      return 1LL;
  }
}
