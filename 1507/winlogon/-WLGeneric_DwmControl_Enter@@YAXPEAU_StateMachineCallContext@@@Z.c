/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140019470
 * Callers:
 *     StateMachineRun @ 0x140018D60 (StateMachineRun.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x1400195AC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002ACD4 (IsDwmpNotifyUserLogoffPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbp
  __int64 v4; // rbx
  int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int SessionProcess; // eax
  unsigned int v10; // eax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v5 = (unsigned __int16)v2;
  v6 = HIWORD(v2);
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned int)CSession::QueryRemoteSessionType() != 8 )
  {
    if ( v5 == 2 )
    {
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Start, 0, 0LL);
      v7 = *(_QWORD *)(v4 + 24);
      if ( v7 )
        v3 = *(_QWORD *)(v7 + 128);
      v8 = DwmpNotifyUserLogon(v3);
      if ( v8
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v8);
      }
      if ( g_TraceRegHandle )
      {
        if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpNotifyUserLogon_Stop, 0, 0LL);
      }
    }
    else if ( v5 )
    {
      if ( v5 == 1 )
      {
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        SessionProcess = DwmpCreateSessionProcess(v6);
        if ( SessionProcess
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            53LL,
            &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids,
            SessionProcess);
        }
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
      }
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v10 = DwmpTerminateSessionProcess(v6);
      if ( v10
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v10);
      }
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
    }
  }
}
