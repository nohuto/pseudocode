/*
 * XREFs of SHGetIDListFromObject_0 @ 0x18000F528
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180208CE0 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     GetTopLevelNamespaceItem @ 0x1802090C8 (GetTopLevelNamespaceItem.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18020C8F0 (SHFullIDListFromFolderAndRelativeItem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject_0(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return SHGetIDListFromObject(punk, ppidl);
}
