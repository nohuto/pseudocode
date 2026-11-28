/*
 * XREFs of sub_1802A3DEC @ 0x1802A3DEC
 * Callers:
 *     sub_1802A3A28 @ 0x1802A3A28 (sub_1802A3A28.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

_QWORD *__fastcall sub_1802A3DEC(_QWORD *a1, _QWORD *a2)
{
  sub_180034DFC(a1, a2);
  a1[1] = a2[1];
  sub_1800B7AE8(a1 + 2, a2 + 2);
  return a1;
}
