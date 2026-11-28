/*
 * XREFs of DragFinish @ 0x18019FC20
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
