/*
 * XREFs of sub_1802D5924 @ 0x1802D5924
 * Callers:
 *     sub_180594A14 @ 0x180594A14 (sub_180594A14.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D5924(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // [rsp+38h] [rbp+10h]

  BYTE2(v4) = a3;
  LOBYTE(v4) = BYTE2(a3);
  BYTE1(v4) = BYTE1(a3);
  HIBYTE(v4) = HIBYTE(a3);
  return sub_1802D5964(a1, a2, v4);
}
