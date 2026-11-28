/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802868A8
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180118BDC (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802865A0 (--1CChangeNotify@@QEAA@XZ.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1803C0570 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800F869C (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  CZeroInitNew::operator delete(this);
  return this;
}
