/*
 * XREFs of sub_18020D770 @ 0x18020D770
 * Callers:
 *     sub_18020AB98 @ 0x18020AB98 (sub_18020AB98.c)
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 *     sub_1804FF4A4 @ 0x1804FF4A4 (sub_1804FF4A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020D770(HWND *a1, HWND *a2)
{
  *a2 = *a1;
  return !IsWindow(*a1) ? 0x80070578 : 0;
}
