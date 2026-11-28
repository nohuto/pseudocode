/*
 * XREFs of ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C0012E40
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_PortChanged @ 0x1C0003F40 (RootHub_PortChanged.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1(__int64 a1)
{
  RootHub_PortChanged(*(_QWORD *)(a1 + 256));
  return 3957588034LL;
}
