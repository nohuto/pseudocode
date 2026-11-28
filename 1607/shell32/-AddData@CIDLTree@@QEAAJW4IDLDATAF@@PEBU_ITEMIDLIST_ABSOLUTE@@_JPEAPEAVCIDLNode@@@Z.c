/*
 * XREFs of ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1800E1D5C
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800E8738 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800EA410 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802E5C60 (-FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x1803E1AD4 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800EAE3C (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CIDLTree::AddData(
        CIDLNode *a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        __int64 a4,
        struct CIDLNode **a5)
{
  int v7; // edi
  struct CIDLNode *v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v7 = -2147418113;
  if ( (int)CIDLNode::GetNode(a1, 1, a3, &v9, 0LL) >= 0 )
  {
    v7 = CIDLNode::_AddData(v9, a2, a4);
    if ( v7 >= 0 )
    {
      if ( a5 )
        *a5 = v9;
    }
  }
  return (unsigned int)v7;
}
