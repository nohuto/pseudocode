/*
 * XREFs of sub_1803F1FF8 @ 0x1803F1FF8
 * Callers:
 *     sub_1803EC520 @ 0x1803EC520 (sub_1803EC520.c)
 *     sub_1803EC5BC @ 0x1803EC5BC (sub_1803EC5BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F1FF8(unsigned int a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 >= 0x201 )
  {
    if ( a1 <= 0x202 )
    {
      return 1;
    }
    else if ( a1 > 0x203 )
    {
      if ( a1 <= 0x205 )
      {
        return 2;
      }
      else if ( a1 - 519 <= 1 )
      {
        return 3;
      }
    }
  }
  return v1;
}
