/*
 * XREFs of sub_180125D98 @ 0x180125D98
 * Callers:
 *     sub_180125400 @ 0x180125400 (sub_180125400.c)
 *     sub_180125E9C @ 0x180125E9C (sub_180125E9C.c)
 *     sub_1801266FC @ 0x1801266FC (sub_1801266FC.c)
 * Callees:
 *     sub_180125DC0 @ 0x180125DC0 (sub_180125DC0.c)
 */

__int64 __fastcall sub_180125D98(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180125DC0(v1);
  }
  return result;
}
