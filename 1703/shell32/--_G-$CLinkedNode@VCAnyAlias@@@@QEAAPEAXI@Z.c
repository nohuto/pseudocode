/*
 * XREFs of ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18019B0A4
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18005F104 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x18005F8D8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x18006404C (--1CAnyAlias@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CLinkedNode<CAnyAlias>::`scalar deleting destructor'(LPVOID *lpMem)
{
  CAnyAlias::~CAnyAlias(lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
