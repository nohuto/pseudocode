/*
 * XREFs of sub_1802ACFEC @ 0x1802ACFEC
 * Callers:
 *     sub_1802ACF74 @ 0x1802ACF74 (sub_1802ACF74.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_1802ACFEC(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 result; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_18066C718;
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  result = a1;
  *(_BYTE *)(a1 + 40) = 0;
  *((_BYTE *)a2 + 24) = 1;
  return result;
}
