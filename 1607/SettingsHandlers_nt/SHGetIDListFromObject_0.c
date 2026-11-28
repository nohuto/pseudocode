/*
 * XREFs of SHGetIDListFromObject_0 @ 0x18001ABAE
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18027D974 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     GetTopLevelNamespaceItem @ 0x18027DBA8 (GetTopLevelNamespaceItem.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18027F3E8 (SHFullIDListFromFolderAndRelativeItem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject_0(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return SHGetIDListFromObject(punk, ppidl);
}
