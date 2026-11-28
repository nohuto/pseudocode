/*
 * XREFs of SHCreateShellItemArrayFromDataObject @ 0x180197540
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1803554B4 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromDataObject(IDataObject *pdo, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromDataObject(pdo, riid, ppv);
}
