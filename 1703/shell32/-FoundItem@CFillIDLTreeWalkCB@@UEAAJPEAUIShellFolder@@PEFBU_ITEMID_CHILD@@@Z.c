/*
 * XREFs of ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180238060
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045108 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x18019AE74 (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CFillIDLTreeWalkCB::FoundItem(IMalloc ***this, IUnknown *a2, const ITEMIDLIST *a3)
{
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  if ( SHFullIDListFromFolderAndRelativeItem(a2, a3, (LPITEMIDLIST *)&pv) >= 0 )
  {
    CIDLTree::AddData(this[2], 1, (const struct _ITEMIDLIST_RELATIVE *)pv, 0LL, 0LL);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
