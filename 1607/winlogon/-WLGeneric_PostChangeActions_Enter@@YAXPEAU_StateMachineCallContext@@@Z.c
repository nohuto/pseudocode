/*
 * XREFs of ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003CB70
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140001910 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140007B28 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WluiReleaseContext @ 0x14000E0B0 (WluiReleaseContext.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 */

void __fastcall WLGeneric_PostChangeActions_Enter(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rbx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_2da3a63ace583581dd8cb534298031bb_Traceguids);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*v1);
  WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0, 0);
  WluiReleaseUI();
  WlStateMachineSetSignal(0LL, 0LL);
}
