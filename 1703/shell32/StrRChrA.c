/*
 * XREFs of StrRChrA @ 0x180109E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrRChrA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  return __imp_StrRChrA(pszStart, pszEnd, wMatch);
}
