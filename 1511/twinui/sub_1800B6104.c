/*
 * XREFs of sub_1800B6104 @ 0x1800B6104
 * Callers:
 *     sub_180123DB8 @ 0x180123DB8 (sub_180123DB8.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     sub_180123B0C @ 0x180123B0C (sub_180123B0C.c)
 */

_QWORD *__fastcall sub_1800B6104(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *result; // rax

  sub_180123B0C();
  sub_1801142A0(a1 + 11);
  *a1 = off_180607140;
  a1[2] = off_1806047C0;
  a1[3] = off_180608000;
  a1[8] = off_180607FE0;
  a1[9] = off_180608020;
  a1[17] = 0LL;
  a1[18] = 0LL;
  a1[19] = 0LL;
  a1[20] = 0LL;
  a1[21] = 0LL;
  a1[22] = 0LL;
  a1[23] = 0LL;
  a1[24] = 0LL;
  unknown_libname_1(a1 + 25);
  a1[26] = v2;
  result = a1;
  a1[27] = v2;
  return result;
}
