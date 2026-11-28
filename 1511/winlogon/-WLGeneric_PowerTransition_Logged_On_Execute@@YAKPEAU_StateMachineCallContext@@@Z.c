/*
 * XREFs of ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140043830
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003400 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400202F8 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x140043A98 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 */

__int64 __fastcall WLGeneric_PowerTransition_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  enum POWER_ACTION v2; // edi
  enum _SYSTEM_POWER_STATE v3; // esi
  __int64 v4; // r8
  char v5; // r9
  _DWORD *v6; // rdx

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  v3 = *((_DWORD *)a1 + 13);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_402638134e83916a708683746aa0217a_Traceguids);
  }
  WlDisplayPowerMessageStatus((struct _WLSM_GLOBAL_CONTEXT *)v1, v2, v3, 0);
  WlAccessibilitySwitchDesktop(v1, 0LL, 0, 0);
  v6 = *(_DWORD **)(v1 + 16);
  if ( MEMORY[0x7FFE02D8] != v6[22] )
    WinStationDisconnectWrapper((CGlobalStore **)v1, v6, v4, v5);
  return WlStateMachineSetSignal(0LL, 0LL);
}
