/*
 * XREFs of InitOnceBeginInitialize @ 0x18014B23C
 * Callers:
 *     sub_180148D7C @ 0x180148D7C (sub_180148D7C.c)
 *     sub_180148DE0 @ 0x180148DE0 (sub_180148DE0.c)
 *     sub_180149660 @ 0x180149660 (sub_180149660.c)
 *     sub_18014A1E4 @ 0x18014A1E4 (sub_18014A1E4.c)
 *     sub_18054F7D8 @ 0x18054F7D8 (sub_18054F7D8.c)
 *     sub_18054F870 @ 0x18054F870 (sub_18054F870.c)
 *     sub_180597170 @ 0x180597170 (sub_180597170.c)
 *     sub_1805971F8 @ 0x1805971F8 (sub_1805971F8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  return __imp_InitOnceBeginInitialize(lpInitOnce, dwFlags, fPending, lpContext);
}
