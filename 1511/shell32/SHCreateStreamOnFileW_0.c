/*
 * XREFs of SHCreateStreamOnFileW_0 @ 0x180169252
 * Callers:
 *     ?CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1805D5914 (-CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateStreamOnFileW_0(LPCWSTR pszFile, DWORD grfMode, IStream **ppstm)
{
  return SHCreateStreamOnFileW(pszFile, grfMode, ppstm);
}
