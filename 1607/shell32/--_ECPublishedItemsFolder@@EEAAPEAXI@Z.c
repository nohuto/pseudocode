/*
 * XREFs of ??_ECPublishedItemsFolder@@EEAAPEAXI@Z @ 0x18036C4C0
 * Callers:
 *     ??_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z @ 0x1801B78E0 (--_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z.c)
 *     ??_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z @ 0x1801B78F0 (--_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x18036C290 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 */

CPublishedItemsFolder *__fastcall CPublishedItemsFolder::`vector deleting destructor'(
        CPublishedItemsFolder *this,
        char a2)
{
  CPublishedItemsFolder::~CPublishedItemsFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
