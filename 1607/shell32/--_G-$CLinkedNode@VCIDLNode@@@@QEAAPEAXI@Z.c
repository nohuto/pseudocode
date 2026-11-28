/*
 * XREFs of ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18025C4F0
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800EAC30 (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CLinkedNode<CIDLNode>::`scalar deleting destructor'(LPVOID *lpMem)
{
  CIDLNode::~CIDLNode(lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
