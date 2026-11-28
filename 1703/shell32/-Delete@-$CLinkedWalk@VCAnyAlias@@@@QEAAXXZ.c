/*
 * XREFs of ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800B5798
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x18005FA34 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18023B8A0 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x18006404C (--1CAnyAlias@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800B57C4 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 */

void __fastcall CLinkedWalk<CAnyAlias>::Delete(__int64 a1)
{
  __int64 v1; // rax
  void *v2; // rbx

  v1 = CLinkedWalk<CIDLNode>::Remove(a1);
  v2 = (void *)v1;
  if ( v1 )
  {
    CAnyAlias::~CAnyAlias((LPVOID *)(v1 + 8));
    CZeroInitNew::operator delete(v2);
  }
}
