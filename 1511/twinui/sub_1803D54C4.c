/*
 * XREFs of sub_1803D54C4 @ 0x1803D54C4
 * Callers:
 *     sub_1803D3EB0 @ 0x1803D3EB0 (sub_1803D3EB0.c)
 * Callees:
 *     sub_1803D4EC0 @ 0x1803D4EC0 (sub_1803D4EC0.c)
 */

_QWORD *__fastcall sub_1803D54C4(_QWORD *a1)
{
  _QWORD *result; // rax

  a1[3] = &unk_1806C5838;
  a1[15] = 0LL;
  a1[16] = &off_180658400;
  sub_1803D4EC0((__int64)a1);
  *a1 = off_180682070;
  a1[1] = off_180682050;
  a1[2] = off_1806820B0;
  a1[9] = off_180681EF0;
  *(_QWORD *)((char *)a1 + *(int *)(a1[3] + 8LL) + 24) = &off_180681F98;
  result = a1;
  a1[14] = 0LL;
  return result;
}
