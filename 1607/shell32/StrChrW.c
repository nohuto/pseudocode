/*
 * XREFs of StrChrW @ 0x1801A55D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  return __imp_StrChrW(pszStart, wMatch);
}
