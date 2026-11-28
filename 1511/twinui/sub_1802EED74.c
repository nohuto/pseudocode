/*
 * XREFs of sub_1802EED74 @ 0x1802EED74
 * Callers:
 *     sub_1802F0EF0 @ 0x1802F0EF0 (sub_1802F0EF0.c)
 *     sub_1802F1750 @ 0x1802F1750 (sub_1802F1750.c)
 *     sub_1802F5AF0 @ 0x1802F5AF0 (sub_1802F5AF0.c)
 * Callees:
 *     sub_1802F0170 @ 0x1802F0170 (sub_1802F0170.c)
 */

__int64 __fastcall sub_1802EED74(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802F0170(v1);
  }
  return result;
}
