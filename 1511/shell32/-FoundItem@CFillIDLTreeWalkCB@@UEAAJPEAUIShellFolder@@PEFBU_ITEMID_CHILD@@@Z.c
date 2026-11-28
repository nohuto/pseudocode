/*
 * XREFs of ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803BF7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x180093630 (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180112C2C (SHFullIDListFromFolderAndRelativeItem.c)
 */

__int64 __fastcall CFillIDLTreeWalkCB::FoundItem(CIDLNode **this, IUnknown *a2, const ITEMIDLIST *a3)
{
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    CIDLTree::AddData(this[2], 1u, (const struct _ITEMIDLIST_RELATIVE *)pv, 0LL, 0LL);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
