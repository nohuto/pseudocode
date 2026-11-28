/*
 * XREFs of ILFree_0 @ 0x18001AB96
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18027D974 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18027F3E8 (SHFullIDListFromFolderAndRelativeItem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ILFree_0(LPITEMIDLIST pidl)
{
  ILFree(pidl);
}
