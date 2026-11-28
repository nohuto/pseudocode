/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802392A0
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180077FD4 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x18023B240 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18023CE64 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18003D514 (--1CIDLNode@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  CZeroInitNew::operator delete(this);
  return this;
}
