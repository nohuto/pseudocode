/*
 * XREFs of sub_1803D58DC @ 0x1803D58DC
 * Callers:
 *     sub_1803DDF02 @ 0x1803DDF02 (sub_1803DDF02.c)
 * Callees:
 *     sub_1803D6328 @ 0x1803D6328 (sub_1803D6328.c)
 */

__int64 __fastcall sub_1803D58DC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_1803D6328();
  }
  return result;
}
