/*
 * XREFs of sub_1801263AC @ 0x1801263AC
 * Callers:
 *     sub_1801257C4 @ 0x1801257C4 (sub_1801257C4.c)
 *     sub_180126448 @ 0x180126448 (sub_180126448.c)
 *     sub_18013EC80 @ 0x18013EC80 (sub_18013EC80.c)
 *     sub_180508370 @ 0x180508370 (sub_180508370.c)
 *     sub_180508450 @ 0x180508450 (sub_180508450.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 */

__int64 __fastcall sub_1801263AC(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800CE370(v1);
  }
  return result;
}
