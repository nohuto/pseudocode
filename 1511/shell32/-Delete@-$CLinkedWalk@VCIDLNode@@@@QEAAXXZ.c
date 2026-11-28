/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800C7B90
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800F869C (--1CIDLNode@@QEAA@XZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800F8880 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18050A9FC (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x1800C7BC0 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800F869C (--1CIDLNode@@QEAA@XZ.c)
 */

void CLinkedWalk<CIDLNode>::Delete()
{
  __int64 v0; // rax
  void *v1; // rbx

  v0 = CLinkedWalk<IChangeNotifySource *>::Remove();
  v1 = (void *)v0;
  if ( v0 )
  {
    CIDLNode::~CIDLNode((CIDLNode *)(v0 + 8));
    CZeroInitNew::operator delete(v1);
  }
}
