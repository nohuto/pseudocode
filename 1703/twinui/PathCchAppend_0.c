/*
 * XREFs of PathCchAppend_0 @ 0x1801214EC
 * Callers:
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x1804ACD14 (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
