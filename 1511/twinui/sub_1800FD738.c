/*
 * XREFs of sub_1800FD738 @ 0x1800FD738
 * Callers:
 *     sub_180141E00 @ 0x180141E00 (sub_180141E00.c)
 *     sub_180141EA4 @ 0x180141EA4 (sub_180141EA4.c)
 * Callees:
 *     sub_1800FC250 @ 0x1800FC250 (sub_1800FC250.c)
 */

__int64 __fastcall sub_1800FD738(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800FC250(v1);
  }
  return result;
}
