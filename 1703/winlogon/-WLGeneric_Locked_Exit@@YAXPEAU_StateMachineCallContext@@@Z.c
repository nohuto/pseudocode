/*
 * XREFs of ?WLGeneric_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140002880
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x1400028DC (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Locked_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
}
