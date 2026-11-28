/*
 * XREFs of ResetEvent @ 0x18014BCE2
 * Callers:
 *     sub_1805490A0 @ 0x1805490A0 (sub_1805490A0.c)
 *     sub_1805492A0 @ 0x1805492A0 (sub_1805492A0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ResetEvent(HANDLE hEvent)
{
  return __imp_ResetEvent(hEvent);
}
