/*
 * XREFs of sub_180145E90 @ 0x180145E90
 * Callers:
 *     sub_1800BECEC @ 0x1800BECEC (sub_1800BECEC.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180145E90(unsigned int a1)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 <= 0x12 )
  {
    v1 = 393554;
    if ( _bittest(&v1, a1) )
      return 1;
  }
  return result;
}
