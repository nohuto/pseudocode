/*
 * XREFs of ControllerResetStateEntryFunc_RhPdoInDx_UnblockControllerResetComplete @ 0x1C0012FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ControllerResetStateEntryFunc_RhPdoInDx_UnblockControllerResetComplete(struct _KEVENT *a1)
{
  KeSetEvent(a1 + 36, 0, 0);
  return 3957588034LL;
}
