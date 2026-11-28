/*
 * XREFs of sub_18004E430 @ 0x18004E430
 * Callers:
 *     sub_18004E11C @ 0x18004E11C (sub_18004E11C.c)
 *     sub_1803A85C8 @ 0x1803A85C8 (sub_1803A85C8.c)
 *     sub_180562C00 @ 0x180562C00 (sub_180562C00.c)
 *     sub_180565964 @ 0x180565964 (sub_180565964.c)
 * Callees:
 *     sub_18004E4A0 @ 0x18004E4A0 (sub_18004E4A0.c)
 */

__int64 (__fastcall **__fastcall sub_18004E430(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = &off_18060DDB8;
  sub_18004E4A0();
  a1[1] = 0LL;
  result = &off_18060DDA8;
  *a1 = &off_18060DDA8;
  return result;
}
