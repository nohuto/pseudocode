/*
 * XREFs of sub_1802D978C @ 0x1802D978C
 * Callers:
 *     sub_1802D7A90 @ 0x1802D7A90 (sub_1802D7A90.c)
 *     sub_1802DB050 @ 0x1802DB050 (sub_1802DB050.c)
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 */

__int64 *__fastcall sub_1802D978C(__int64 *a1, __int64 a2)
{
  __int64 *result; // rax
  __int64 *v3; // rbx

  result = (__int64 *)a1[2];
  v3 = a1;
  if ( result )
  {
    if ( result != (__int64 *)1 )
      return result;
    ++a1;
  }
  result = sub_1800B2868(a1, a2);
  ++v3[2];
  return result;
}
