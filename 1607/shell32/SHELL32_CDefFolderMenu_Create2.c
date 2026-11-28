/*
 * XREFs of SHELL32_CDefFolderMenu_Create2 @ 0x18030C580
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_Create2 @ 0x1802B0200 (CDefFolderMenu_Create2.c)
 */

HRESULT __fastcall SHELL32_CDefFolderMenu_Create2(
        const ITEMIDLIST *a1,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IShellFolder *a5,
        HRESULT (__stdcall *a6)(IShellFolder *psf, HWND hwnd, IDataObject *pdtobj, UINT uMsg, WPARAM wParam, LPARAM lParam),
        UINT nKeys,
        const HKEY *a8,
        IContextMenu **a9)
{
  return CDefFolderMenu_Create2(a1, a2, a3, a4, a5, a6, nKeys, a8, a9);
}
