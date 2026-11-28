/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140011B90
 * Callers:
 *     StateMachineRun @ 0x140010ED0 (StateMachineRun.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140012008 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002D024 (IsDwmpNotifyUserLogoffPresent.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  int v2; // edi
  __int64 v3; // rsi
  unsigned int v4; // ebp
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // eax
  unsigned int SessionProcess; // eax
  unsigned int v9; // eax

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = 0LL;
  v4 = *((_DWORD *)a1 + 13);
  v5 = *((_QWORD *)a1 + 1);
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned int)CSession::QueryRemoteSessionType() != 8 )
  {
    if ( v2 == 2 )
    {
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start, 0, 0LL);
      v6 = *(_QWORD *)(v5 + 24);
      if ( v6 )
        v3 = *(_QWORD *)(v6 + 136);
      v7 = DwmpNotifyUserLogon(v3);
      if ( v7
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v7);
      }
      if ( g_TraceRegHandle )
      {
        if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop, 0, 0LL);
      }
    }
    else if ( v2 )
    {
      if ( v2 == 1 )
      {
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        SessionProcess = DwmpCreateSessionProcess(v4);
        if ( SessionProcess
          && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            51LL,
            &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids,
            SessionProcess);
        }
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
      }
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v9 = DwmpTerminateSessionProcess(v4);
      if ( v9
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v9);
      }
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
    }
  }
}
