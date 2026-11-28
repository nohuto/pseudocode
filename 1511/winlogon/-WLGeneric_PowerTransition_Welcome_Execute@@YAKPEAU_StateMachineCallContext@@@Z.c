/*
 * XREFs of ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140043960
 * Callers:
 *     <none>
 * Callees:
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400202F8 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x140043A98 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 */

__int64 __fastcall WLGeneric_PowerTransition_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  char v4; // r9
  _DWORD *v5; // rdx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_402638134e83916a708683746aa0217a_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  WlDisplayPowerMessageStatus(
    (struct _WLSM_GLOBAL_CONTEXT *)v2,
    *((enum POWER_ACTION *)a1 + 12),
    *((enum _SYSTEM_POWER_STATE *)a1 + 13),
    0);
  v5 = *(_DWORD **)(v2 + 16);
  if ( MEMORY[0x7FFE02D8] != v5[22] )
    WinStationDisconnectWrapper((CGlobalStore **)v2, v5, v3, v4);
  return WlStateMachineSetSignal(0LL, 0LL);
}
