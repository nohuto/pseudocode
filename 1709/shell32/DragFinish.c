/*
 * XREFs of DragFinish @ 0x18019B650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall DragFinish(HDROP hDrop)
{
  GlobalFree(hDrop);
}
