/*
 * XREFs of sub_1803DC450 @ 0x1803DC450
 * Callers:
 *     sub_1803D497C @ 0x1803D497C (sub_1803D497C.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 */

__int64 __fastcall sub_1803DC450(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( 0x666666666666665LL - v2 < a2 )
    sub_18014B608("list<T> too long");
  result = v2 + a2;
  *(_QWORD *)(a1 + 8) = v2 + a2;
  return result;
}
