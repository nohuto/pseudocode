/*
 * XREFs of SetEvent @ 0x18014BB52
 * Callers:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_1805490A0 @ 0x1805490A0 (sub_1805490A0.c)
 *     sub_1805492A0 @ 0x1805492A0 (sub_1805492A0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetEvent(HANDLE hEvent)
{
  return __imp_SetEvent(hEvent);
}
