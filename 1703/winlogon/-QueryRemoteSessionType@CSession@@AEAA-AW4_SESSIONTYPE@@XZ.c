/*
 * XREFs of ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140012008
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140011B90 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140011D50 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140038C78 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 * Callees:
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_sd @ 0x14005F9E4 (WPP_SF_sd_ea_14005F9E4.c)
 */

__int64 __fastcall CSession::QueryRemoteSessionType(__int64 a1)
{
  unsigned int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = HIDWORD(a1);
  v2 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      v4 = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v2, 4, &v4)
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2));
      }
    }
  }
  return v2;
}
