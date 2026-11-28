/*
 * XREFs of ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x1803CAAF4
 * Callers:
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1803CA41C (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x1803CB024 (-_WantToAppendResults@CAutoComplete@@IEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoComplete::_IsWhack(__int16 a1)
{
  return a1 == 47 || a1 == 92;
}
