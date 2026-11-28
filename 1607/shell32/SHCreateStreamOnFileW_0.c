/*
 * XREFs of SHCreateStreamOnFileW_0 @ 0x1801A67E2
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateStreamOnFileW_0(LPCWSTR pszFile, DWORD grfMode, IStream **ppstm)
{
  return SHCreateStreamOnFileW(pszFile, grfMode, ppstm);
}
