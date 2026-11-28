/*
 * XREFs of SHELL32_SHCreateShellFolderView @ 0x18008AE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHCreateShellFolderView(const SFV_CREATE *pcsfv, IShellView **ppsv)
{
  return SHCreateShellFolderView(pcsfv, ppsv);
}
