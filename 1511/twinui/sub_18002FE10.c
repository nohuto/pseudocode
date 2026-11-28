/*
 * XREFs of sub_18002FE10 @ 0x18002FE10
 * Callers:
 *     sub_18002F53C @ 0x18002F53C (sub_18002F53C.c)
 * Callees:
 *     sub_18002FB98 @ 0x18002FB98 (sub_18002FB98.c)
 */

__int64 __fastcall sub_18002FE10(__int64 a1, __int64 a2)
{
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  sub_18002FB98(a1 - 208, 0LL, 0LL, (_OWORD *)a2);
  return a2;
}
