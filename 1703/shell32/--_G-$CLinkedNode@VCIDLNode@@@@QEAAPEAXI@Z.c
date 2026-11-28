/*
 * XREFs of ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18019AF04
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18019AF6C (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x180060730 (--1CIDLNode@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CLinkedNode<CIDLNode>::`scalar deleting destructor'(LPVOID *lpMem)
{
  CIDLNode::~CIDLNode(lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
