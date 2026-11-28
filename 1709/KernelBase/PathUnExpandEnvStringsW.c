/*
 * XREFs of PathUnExpandEnvStringsW @ 0x1800061C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z @ 0x1800061DC (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z.c)
 */

BOOL __stdcall PathUnExpandEnvStringsW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  return _PathUnExpandEnvStrings(
           (unsigned int (*)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int))pszPath,
           pszBuf,
           pszPath,
           pszBuf,
           cchBuf);
}
