/*
 * XREFs of sub_18023B670 @ 0x18023B670
 * Callers:
 *     sub_18023E230 @ 0x18023E230 (sub_18023E230.c)
 *     sub_180244B30 @ 0x180244B30 (sub_180244B30.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

__int64 __fastcall sub_18023B670(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = sub_1800CE624(a1 + 1);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180107F00(v3);
  }
  return result;
}
