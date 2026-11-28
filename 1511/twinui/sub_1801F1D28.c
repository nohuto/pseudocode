/*
 * XREFs of sub_1801F1D28 @ 0x1801F1D28
 * Callers:
 *     sub_1801F1410 @ 0x1801F1410 (sub_1801F1410.c)
 *     sub_1801F1760 @ 0x1801F1760 (sub_1801F1760.c)
 * Callees:
 *     sub_180264390 @ 0x180264390 (sub_180264390.c)
 */

__int64 __fastcall sub_1801F1D28(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180264390(v1);
  }
  return result;
}
