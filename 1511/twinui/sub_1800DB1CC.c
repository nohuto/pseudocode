/*
 * XREFs of sub_1800DB1CC @ 0x1800DB1CC
 * Callers:
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_180040FB8 @ 0x180040FB8 (sub_180040FB8.c)
 *     sub_1800DABB8 @ 0x1800DABB8 (sub_1800DABB8.c)
 *     sub_1800DCF04 @ 0x1800DCF04 (sub_1800DCF04.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1800DB1CC(HWND a1)
{
  return ((unsigned __int64)GetWindowLongPtrW(a1, -16) >> 16) & 1;
}
