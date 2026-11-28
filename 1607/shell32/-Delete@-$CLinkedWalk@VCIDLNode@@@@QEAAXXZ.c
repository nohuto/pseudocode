/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800C5B94
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800EAC30 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800EACD0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803E1F44 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18007ABE4 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800EAC30 (--1CIDLNode@@QEAA@XZ.c)
 */

void __fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  _QWORD *v1; // rax
  void *v2; // rbx

  v1 = CLinkedWalk<IChangeNotifySource *>::Remove(a1);
  v2 = v1;
  if ( v1 )
  {
    CIDLNode::~CIDLNode((CIDLNode *)(v1 + 1));
    CZeroInitNew::operator delete(v2);
  }
}
