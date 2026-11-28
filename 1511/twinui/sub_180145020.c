/*
 * XREFs of sub_180145020 @ 0x180145020
 * Callers:
 *     sub_1800D0BBC @ 0x1800D0BBC (sub_1800D0BBC.c)
 *     sub_1801466D0 @ 0x1801466D0 (sub_1801466D0.c)
 *     pfnwk @ 0x180146770 (pfnwk.c)
 *     sub_1801470E8 @ 0x1801470E8 (sub_1801470E8.c)
 * Callees:
 *     sub_1800D2880 @ 0x1800D2880 (sub_1800D2880.c)
 */

__int64 __fastcall sub_180145020(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800D2880(v1);
  }
  return result;
}
