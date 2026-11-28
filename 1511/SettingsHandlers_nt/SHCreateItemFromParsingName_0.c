/*
 * XREFs of SHCreateItemFromParsingName_0 @ 0x18000F504
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18020780C (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateItemFromParsingName_0(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  return SHCreateItemFromParsingName(pszPath, pbc, riid, ppv);
}
