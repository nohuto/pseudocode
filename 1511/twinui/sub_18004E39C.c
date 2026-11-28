/*
 * XREFs of sub_18004E39C @ 0x18004E39C
 * Callers:
 *     sub_18004E11C @ 0x18004E11C (sub_18004E11C.c)
 *     sub_1802778F0 @ 0x1802778F0 (sub_1802778F0.c)
 *     sub_180377730 @ 0x180377730 (sub_180377730.c)
 *     sub_180377D6C @ 0x180377D6C (sub_180377D6C.c)
 *     sub_180377E70 @ 0x180377E70 (sub_180377E70.c)
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 *     sub_1803A5D50 @ 0x1803A5D50 (sub_1803A5D50.c)
 *     sub_1803A85C8 @ 0x1803A85C8 (sub_1803A85C8.c)
 *     sub_1803A86AC @ 0x1803A86AC (sub_1803A86AC.c)
 *     sub_1803A890C @ 0x1803A890C (sub_1803A890C.c)
 *     sub_1803B1FFC @ 0x1803B1FFC (sub_1803B1FFC.c)
 *     Function @ 0x1803B2E20 (Function.c)
 *     sub_180562C00 @ 0x180562C00 (sub_180562C00.c)
 *     sub_180564A2C @ 0x180564A2C (sub_180564A2C.c)
 *     sub_180564FC8 @ 0x180564FC8 (sub_180564FC8.c)
 * Callees:
 *     sub_18004E410 @ 0x18004E410 (sub_18004E410.c)
 */

__int64 (__fastcall **__fastcall sub_18004E39C(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = &off_18060DDB0;
  sub_18004E410();
  a1[1] = 0LL;
  result = &off_18060DDA8;
  *a1 = &off_18060DDA8;
  return result;
}
