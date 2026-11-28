/*
 * XREFs of _Dtest @ 0x180120BAC
 * Callers:
 *     _Xp_addh @ 0x18011F418 (_Xp_addh.c)
 *     _Xp_mulh @ 0x18011F88C (_Xp_mulh.c)
 *     _LDtest @ 0x180120DC4 (_LDtest.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall Dtest(long double *px)
{
  __int16 v1; // dx
  __int16 result; // ax

  v1 = *((_WORD *)px + 3) & 0x7FF0;
  if ( v1 == 32752 )
  {
    if ( (*((_BYTE *)px + 6) & 0xF) != 0 )
      return 2;
    if ( *((_WORD *)px + 2) )
      return 2;
    if ( *((_WORD *)px + 1) )
      return 2;
    result = 1;
    if ( *(_WORD *)px )
      return 2;
  }
  else
  {
    if ( (*((_WORD *)px + 3) & 0x7FFF) != 0 )
      return (v1 != 0) - 2;
    result = 0;
    if ( *((_WORD *)px + 2) || *((_WORD *)px + 1) || *(_WORD *)px )
      return (v1 != 0) - 2;
  }
  return result;
}
