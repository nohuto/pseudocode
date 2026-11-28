/*
 * XREFs of sub_18024AB80 @ 0x18024AB80
 * Callers:
 *     sub_18024A70C @ 0x18024A70C (sub_18024A70C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 */

_QWORD *__fastcall sub_18024AB80(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *result; // rax

  sub_1800B83EC((__int64)a1);
  *a1 = off_180664708;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[5] = 0LL;
  unknown_libname_1(a1 + 8);
  a1[10] = v2;
  result = a1;
  a1[11] = v2;
  a1[12] = v2;
  a1[13] = v2;
  a1[14] = v2;
  return result;
}
