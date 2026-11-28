/*
 * XREFs of ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x1400195AC
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ACA0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     WinMain @ 0x140012970 (WinMain.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400161E0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140019470 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsShellRequiredInSession@CSession@@QEAAHXZ @ 0x1400349F4 (-IsShellRequiredInSession@CSession@@QEAAHXZ.c)
 * Callees:
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_sd @ 0x140047318 (WPP_SF_sd_ea_140047318.c)
 */

__int64 __fastcall CSession::QueryRemoteSessionType(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+44h] [rbp+Ch]
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = HIDWORD(a1);
  v4 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v2, v1) )
    {
      v6 = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v4, 4, &v6)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2));
      }
    }
  }
  return v4;
}
