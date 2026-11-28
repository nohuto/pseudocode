/*
 * XREFs of ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001A3B0
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D970 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140020F10 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003F4F0 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x14004C470 (-DisplayMessage_Callback@@YAXPEAXPEBG@Z.c)
 * Callees:
 *     WluiDisplayStatus @ 0x14001A420 (WluiDisplayStatus.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     WPP_SF_S @ 0x1400385BC (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x140042820 (WPP_SF_SD.c)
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
        (unsigned int)&WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids,
        a1,
        v6);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, a1);
  }
  return v6;
}
