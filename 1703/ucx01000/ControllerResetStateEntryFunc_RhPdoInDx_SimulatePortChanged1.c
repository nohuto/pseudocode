/*
 * XREFs of ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C0013BA0
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_PortChanged @ 0x1C0004138 (RootHub_PortChanged.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1(__int64 a1)
{
  RootHub_PortChanged(*(_QWORD *)(a1 + 304));
  return 3957588034LL;
}
