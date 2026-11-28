/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18019AF6C
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x180060730 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803502F0 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800B57C4 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18019AF04 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

LPVOID *__fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  LPVOID *result; // rax

  result = (LPVOID *)CLinkedWalk<CIDLNode>::Remove(a1);
  if ( result )
    return CLinkedNode<CIDLNode>::`scalar deleting destructor'(result);
  return result;
}
