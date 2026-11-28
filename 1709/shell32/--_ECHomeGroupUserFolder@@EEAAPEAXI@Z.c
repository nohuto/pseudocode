/*
 * XREFs of ??_ECHomeGroupUserFolder@@EEAAPEAXI@Z @ 0x18041C7F0
 * Callers:
 *     ??_ECHomeGroupUserFolder@@GDI@EAAPEAXI@Z @ 0x18011D190 (--_ECHomeGroupUserFolder@@GDI@EAAPEAXI@Z.c)
 *     ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x18041DA50 (-Release@CHomeGroupUserFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x18041C698 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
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
