/*
 * XREFs of StrRChrIW @ 0x180168110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrRChrIW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  return __imp_StrRChrIW(pszStart, pszEnd, wMatch);
}
