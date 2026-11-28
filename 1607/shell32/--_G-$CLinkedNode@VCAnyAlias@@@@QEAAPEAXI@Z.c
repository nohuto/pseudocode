/*
 * XREFs of ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18008716C
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800E4AD8 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x1800EA914 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800EA9E4 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800E3168 (--1CAnyAlias@@UEAA@XZ.c)
 */

char *__fastcall CLinkedNode<CAnyAlias>::`scalar deleting destructor'(char *lpMem)
{
  CAnyAlias::~CAnyAlias((CAnyAlias *)(lpMem + 8));
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
