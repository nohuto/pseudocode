/*
 * XREFs of ControllerResetStateEntryFunc_SignalOKForRHPdoToExitD0_1 @ 0x1C0012B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ControllerResetStateEntryFunc_SignalOKForRHPdoToExitD0_1(__int64 a1)
{
  *(_BYTE *)(a1 + 1045) = 1;
  KeSetEvent((PRKEVENT)(a1 + 832), 0, 0);
  return 3957588034LL;
}
