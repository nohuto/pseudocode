/*
 * XREFs of sub_180116FB4 @ 0x180116FB4
 * Callers:
 *     sub_1801175DC @ 0x1801175DC (sub_1801175DC.c)
 *     sub_180117684 @ 0x180117684 (sub_180117684.c)
 * Callees:
 *     sub_180116FE0 @ 0x180116FE0 (sub_180116FE0.c)
 */

__int64 __fastcall sub_180116FB4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180116FE0(v1);
  }
  return result;
}
