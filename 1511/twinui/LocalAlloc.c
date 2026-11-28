/*
 * XREFs of LocalAlloc @ 0x18014BEAA
 * Callers:
 *     sub_1800584E4 @ 0x1800584E4 (sub_1800584E4.c)
 *     sub_18012ACC8 @ 0x18012ACC8 (sub_18012ACC8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  return __imp_LocalAlloc(uFlags, uBytes);
}
