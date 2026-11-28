/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800AB290
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18003D514 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x18003E140 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18034E6C0 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18003D514 (--1CIDLNode@@QEAA@XZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x18007C9D8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  LPVOID *v1; // rax
  LPVOID *v2; // rbx

  v1 = (LPVOID *)CLinkedWalk<CIDLNode>::Remove(a1);
  v2 = v1;
  if ( v1 )
  {
    CIDLNode::~CIDLNode(v1 + 1);
    CZeroInitNew::operator delete(v2);
  }
}
