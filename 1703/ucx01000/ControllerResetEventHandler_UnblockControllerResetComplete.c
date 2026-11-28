/*
 * XREFs of ControllerResetEventHandler_UnblockControllerResetComplete @ 0x1C0013680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ControllerResetEventHandler_UnblockControllerResetComplete(struct _KEVENT *a1)
{
  KeSetEvent(a1 + 38, 0, 0);
  return 0LL;
}
