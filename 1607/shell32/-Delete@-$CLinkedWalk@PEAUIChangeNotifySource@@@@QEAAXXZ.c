/*
 * XREFs of ?Delete@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAXXZ @ 0x18025C7B0
 * Callers:
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802E9810 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18007ABE4 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 */

void __fastcall CLinkedWalk<IChangeNotifySource *>::Delete(__int64 a1)
{
  _QWORD *v1; // rax

  v1 = CLinkedWalk<IChangeNotifySource *>::Remove(a1);
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
