/*
 * XREFs of sub_18030E050 @ 0x18030E050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 */

__int64 __fastcall sub_18030E050(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // r8

  v2 = a1 - 32;
  result = sub_18030546C(a1 - 32);
  v5 = 0LL;
  if ( result )
  {
    result = sub_18030546C(v2);
    v5 = result + 216;
  }
  *a2 = v5;
  return result;
}
