/*
 * XREFs of ?WLGeneric_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140003A90
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140003B60 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Locked_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
}
