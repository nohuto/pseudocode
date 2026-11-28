/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802E5478
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18008C8B4 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802E7A70 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802E9810 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800EAC30 (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  CZeroInitNew::operator delete(this);
  return this;
}
