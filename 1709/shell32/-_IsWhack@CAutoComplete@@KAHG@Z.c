/*
 * XREFs of ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x180335204
 * Callers:
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x180334B58 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x1803357E0 (-_WantToAppendResults@CAutoComplete@@IEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoComplete::_IsWhack(__int16 a1)
{
  return a1 == 47 || a1 == 92;
}
