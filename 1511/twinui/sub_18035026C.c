/*
 * XREFs of sub_18035026C @ 0x18035026C
 * Callers:
 *     sub_180350180 @ 0x180350180 (sub_180350180.c)
 *     sub_180350410 @ 0x180350410 (sub_180350410.c)
 * Callees:
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_1805BA194 @ 0x1805BA194 (sub_1805BA194.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_18035026C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax

  result = sub_1802FD26C(a1);
  if ( (int)result >= 0 )
  {
    v5 = sub_1805BCCB0(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2);
    return (unsigned int)sub_1805BA194(a1, v5) == 0 ? 0x8002802B : 0;
  }
  return result;
}
