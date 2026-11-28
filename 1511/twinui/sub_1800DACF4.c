/*
 * XREFs of sub_1800DACF4 @ 0x1800DACF4
 * Callers:
 *     sub_180040FB8 @ 0x180040FB8 (sub_180040FB8.c)
 *     sub_1800DABB8 @ 0x1800DABB8 (sub_1800DABB8.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1800DACF4(HWND a1)
{
  return ((unsigned __int64)GetWindowLongPtrW(a1, -16) >> 18) & 1;
}
