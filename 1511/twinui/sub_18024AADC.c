/*
 * XREFs of sub_18024AADC @ 0x18024AADC
 * Callers:
 *     sub_18024A91C @ 0x18024A91C (sub_18024A91C.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_18024AADC(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 result; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_1806646C0;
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
