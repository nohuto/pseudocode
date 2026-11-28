/*
 * XREFs of sub_18004E464 @ 0x18004E464
 * Callers:
 *     sub_18004E11C @ 0x18004E11C (sub_18004E11C.c)
 *     sub_1803A85C8 @ 0x1803A85C8 (sub_1803A85C8.c)
 *     sub_180562C00 @ 0x180562C00 (sub_180562C00.c)
 *     sub_180565964 @ 0x180565964 (sub_180565964.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18004E464(_QWORD *a1, HWND a2)
{
  a1[1] = 0LL;
  *a1 = &off_18060DDB8;
  a1[2] = a2;
  a1[1] = GetDC(a2);
  return a1;
}
