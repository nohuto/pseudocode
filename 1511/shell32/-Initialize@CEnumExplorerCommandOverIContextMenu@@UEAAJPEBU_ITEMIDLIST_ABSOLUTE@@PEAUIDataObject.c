/*
 * XREFs of ?Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803099A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Initialize(
        CEnumExplorerCommandOverIContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  return IShellExtInit_Initialize(*((_QWORD *)this + 3), a2, a3, a4);
}
