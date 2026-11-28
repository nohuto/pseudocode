/*
 * XREFs of _FDtest @ 0x180120860
 * Callers:
 *     _FXp_addh @ 0x18011E7D4 (_FXp_addh.c)
 *     _FXp_mulh @ 0x18011EC34 (_FXp_mulh.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall FDtest(float *px)
{
  __int16 v1; // dx
  __int16 result; // ax

  v1 = *((_WORD *)px + 1) & 0x7F80;
  if ( v1 == 32640 )
  {
    if ( (*((_BYTE *)px + 2) & 0x7F) != 0 )
      return 2;
    result = 1;
    if ( *(_WORD *)px )
      return 2;
  }
  else
  {
    if ( (*((_WORD *)px + 1) & 0x7FFF) != 0 )
      return (v1 != 0) - 2;
    result = 0;
    if ( *(_WORD *)px )
      return (v1 != 0) - 2;
  }
  return result;
}
