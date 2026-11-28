/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802378E0
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800C4614 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x180239C90 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18023B8A0 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x180060730 (--1CIDLNode@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  CZeroInitNew::operator delete(this);
  return this;
}
