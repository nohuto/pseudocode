/*
 * XREFs of ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800E4AD8
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800E51A0 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802E9810 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18008716C (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x1800E4AFC (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 */

char *CLinkedWalk<CAnyAlias>::Delete()
{
  char *result; // rax

  result = (char *)CLinkedWalk<CAnyAlias>::Remove();
  if ( result )
    return CLinkedNode<CAnyAlias>::`scalar deleting destructor'(result);
  return result;
}
