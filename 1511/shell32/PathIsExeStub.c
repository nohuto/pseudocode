/*
 * XREFs of PathIsExeStub @ 0x18001C7D0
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
