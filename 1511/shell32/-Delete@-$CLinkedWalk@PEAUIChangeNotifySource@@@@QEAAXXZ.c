/*
 * XREFs of ?Delete@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAXXZ @ 0x180220314
 * Callers:
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802865A0 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x1800C7BC0 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 */

void __fastcall CLinkedWalk<IChangeNotifySource *>::Delete(__int64 a1)
{
  _QWORD *v1; // rax

  v1 = CLinkedWalk<IChangeNotifySource *>::Remove(a1);
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
