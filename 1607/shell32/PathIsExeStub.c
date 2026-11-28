/*
 * XREFs of PathIsExeStub @ 0x180046310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathIsExeStub(PCWSTR pszPath)
{
  return PathIsExe(pszPath);
}
