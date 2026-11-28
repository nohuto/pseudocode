/*
 * XREFs of ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800CBA90
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800FEEBC (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802865A0 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x1800CBAB4 (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x1800CBAFC (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 */

void *CLinkedWalk<CAnyAlias>::Delete()
{
  void *result; // rax

  result = (void *)CLinkedWalk<CAnyAlias>::Remove();
  if ( result )
    return (void *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(result);
  return result;
}
