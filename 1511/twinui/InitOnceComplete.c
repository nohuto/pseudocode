/*
 * XREFs of InitOnceComplete @ 0x18014B176
 * Callers:
 *     sub_18054F664 @ 0x18054F664 (sub_18054F664.c)
 *     sub_18054F7D8 @ 0x18054F7D8 (sub_18054F7D8.c)
 *     sub_180596F5C @ 0x180596F5C (sub_180596F5C.c)
 *     sub_1805971F8 @ 0x1805971F8 (sub_1805971F8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceComplete(LPINIT_ONCE lpInitOnce, DWORD dwFlags, LPVOID lpContext)
{
  return __imp_InitOnceComplete(lpInitOnce, dwFlags, lpContext);
}
