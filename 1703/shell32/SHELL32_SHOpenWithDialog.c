/*
 * XREFs of SHELL32_SHOpenWithDialog @ 0x180260C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  return SHOpenWithDialog(hwndParent, poainfo);
}
