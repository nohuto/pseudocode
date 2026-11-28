/*
 * XREFs of ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14000E120
 * Callers:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400046F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005250 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009BD0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020A80 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140042EA0 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x14005E840 (-DisplayMessage_Callback@@YAXPEAXPEBG@Z.c)
 * Callees:
 *     WluiDisplayStatus @ 0x14000E1B0 (WluiDisplayStatus.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     WPP_SF_SD @ 0x140046220 (WPP_SF_SD.c)
 */

__int64 __fastcall WlDisplayStatus(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebx

  if ( !(unsigned __int8)IsWinLogonExtPresent() )
    return 0LL;
  v6 = WluiDisplayStatus(a1, a2, a3);
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        (unsigned int)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
        a1,
        v6);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids, a1);
  }
  return v6;
}
