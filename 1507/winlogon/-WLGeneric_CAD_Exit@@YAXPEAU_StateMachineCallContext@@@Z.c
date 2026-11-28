/*
 * XREFs of ?WLGeneric_CAD_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003F730
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_CAD_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD4u, (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
