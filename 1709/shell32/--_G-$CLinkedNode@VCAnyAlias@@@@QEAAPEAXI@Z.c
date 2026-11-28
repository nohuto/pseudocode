/*
 * XREFs of ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x180196B68
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18003C4AC (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x18003CC2C (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x180043CAC (--1CAnyAlias@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CLinkedNode<CAnyAlias>::`scalar deleting destructor'(LPVOID *lpMem)
{
  CAnyAlias::~CAnyAlias(lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
