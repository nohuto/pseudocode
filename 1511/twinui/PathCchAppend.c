/*
 * XREFs of PathCchAppend @ 0x18014C6D2
 * Callers:
 *     sub_18055DD70 @ 0x18055DD70 (sub_18055DD70.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return __imp_PathCchAppend(pszPath, cchPath, pszMore);
}
