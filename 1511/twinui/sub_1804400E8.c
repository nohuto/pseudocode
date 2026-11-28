/*
 * XREFs of sub_1804400E8 @ 0x1804400E8
 * Callers:
 *     sub_18043E595 @ 0x18043E595 (sub_18043E595.c)
 *     sub_180443477 @ 0x180443477 (sub_180443477.c)
 * Callees:
 *     sub_180441AA0 @ 0x180441AA0 (sub_180441AA0.c)
 */

__int64 __fastcall sub_1804400E8(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180441AA0(result);
  }
  return result;
}
