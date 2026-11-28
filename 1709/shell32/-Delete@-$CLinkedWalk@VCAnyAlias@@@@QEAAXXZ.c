/*
 * XREFs of ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800803A8
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800372B4 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18023CE64 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x180043CAC (--1CAnyAlias@@UEAA@XZ.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x1800803D4 (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void CLinkedWalk<CAnyAlias>::Delete()
{
  __int64 v0; // rax
  void *v1; // rbx

  v0 = CLinkedWalk<CAnyAlias>::Remove();
  v1 = (void *)v0;
  if ( v0 )
  {
    CAnyAlias::~CAnyAlias((LPVOID *)(v0 + 8));
    CZeroInitNew::operator delete(v1);
  }
}
