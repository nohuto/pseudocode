/*
 * XREFs of ??_ECHomeGroupUserFolder@@EEAAPEAXI@Z @ 0x180419D80
 * Callers:
 *     ??_ECHomeGroupUserFolder@@GDI@EAAPEAXI@Z @ 0x18011C920 (--_ECHomeGroupUserFolder@@GDI@EAAPEAXI@Z.c)
 *     ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x18041AFC0 (-Release@CHomeGroupUserFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x180419C28 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 */

CHomeGroupUserFolder *__fastcall CHomeGroupUserFolder::`vector deleting destructor'(
        CHomeGroupUserFolder *this,
        char a2)
{
  CHomeGroupUserFolder::~CHomeGroupUserFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
