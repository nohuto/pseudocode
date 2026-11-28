/*
 * XREFs of SHELL32_CreateFileFolderContextMenu @ 0x18030C810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CreateFileFolderContextMenu(
        struct IUnknown *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        HWND a3,
        const struct _GUID *a4,
        void **ppv)
{
  return CreateFileFolderContextMenu(a1, a2, a3, a4, ppv);
}
