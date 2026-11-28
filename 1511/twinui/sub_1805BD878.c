/*
 * XREFs of sub_1805BD878 @ 0x1805BD878
 * Callers:
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 * Callees:
 *     sub_1805BDFF4 @ 0x1805BDFF4 (sub_1805BDFF4.c)
 */

__int64 __fastcall sub_1805BD878(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r10
  _QWORD *i; // r11
  __int64 result; // rax
  __int64 v5; // r10
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = 0LL;
  for ( i = a1; v2 < i[1]; v2 = v5 + 1 )
    result = sub_1805BDFF4(&v6, v2, *(_QWORD *)(*i + 8 * v2));
  return result;
}
