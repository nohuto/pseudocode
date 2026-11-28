/*
 * XREFs of sub_180501508 @ 0x180501508
 * Callers:
 *     sub_1804FE214 @ 0x1804FE214 (sub_1804FE214.c)
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 * Callees:
 *     sub_1805018F0 @ 0x1805018F0 (sub_1805018F0.c)
 */

__int64 __fastcall sub_180501508(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1805018F0(v1);
  }
  return result;
}
