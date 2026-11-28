/*
 * XREFs of ?WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140049DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WluiReleaseUI @ 0x140071F70 (WluiReleaseUI.c)
 */

void __fastcall WLGeneric_CAD_Return_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDBu, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) )
  {
    WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
    WluiReleaseUI();
  }
  WlStateMachineSetSignal(0LL, 0LL);
}
