/*
 * XREFs of sub_180041828 @ 0x180041828
 * Callers:
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180041828(_WORD *a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // r10d

  v2 = 0;
  v3 = 2;
  if ( a2 >= 2 )
  {
    do
    {
      if ( *a1 < 2u )
        break;
      v4 = (unsigned __int16)*a1;
      if ( v4 > a2 - v3 )
        break;
      v3 += v4;
      a1 = (_WORD *)((char *)a1 + (unsigned __int16)*a1);
    }
    while ( v3 <= a2 );
    if ( v3 <= a2 && !*a1 )
      return 1;
  }
  return v2;
}
