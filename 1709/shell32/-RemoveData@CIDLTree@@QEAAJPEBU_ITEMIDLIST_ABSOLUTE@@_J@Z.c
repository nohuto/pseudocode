/*
 * XREFs of ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18002C634
 * Callers:
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18003BD5C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003C560 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802398E0 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x18023B240 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x18003D5A4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIDLTree::RemoveData(CIDLTree *this, const struct _ITEMIDLIST_ABSOLUTE *a2, __int64 a3)
{
  CIDLNode *v5; // [rsp+30h] [rbp-18h] BYREF

  if ( (int)CIDLNode::GetNode(this, 0, a2, &v5, 0LL) < 0 )
    return 2147549183LL;
  else
    return CIDLNode::_RemoveData(v5, a3);
}
