/*
 * XREFs of sub_1800C5A2C @ 0x1800C5A2C
 * Callers:
 *     sub_1800FC4D4 @ 0x1800FC4D4 (sub_1800FC4D4.c)
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 *     sub_180537364 @ 0x180537364 (sub_180537364.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

_QWORD *__fastcall sub_1800C5A2C(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax

  sub_1800C57DC((__int64)a1);
  a1[1] = a2[1];
  a1[2] = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *a1 = v4;
  return a1;
}
