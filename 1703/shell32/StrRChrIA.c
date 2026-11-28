/*
 * XREFs of StrRChrIA @ 0x180109E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrRChrIA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  return __imp_StrRChrIA(pszStart, pszEnd, wMatch);
}
