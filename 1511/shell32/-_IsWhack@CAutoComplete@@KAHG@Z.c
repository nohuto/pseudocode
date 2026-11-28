/*
 * XREFs of ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x180381BB4
 * Callers:
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x18038174C (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x1803820FC (-_WantToAppendResults@CAutoComplete@@IEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAutoComplete::_IsWhack(__int16 a1)
{
  return a1 == 47 || a1 == 92;
}
