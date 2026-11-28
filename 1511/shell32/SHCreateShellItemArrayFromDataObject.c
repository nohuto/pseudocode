/*
 * XREFs of SHCreateShellItemArrayFromDataObject @ 0x1802289F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromDataObject(IDataObject *pdo, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromDataObject(pdo, riid, ppv);
}
