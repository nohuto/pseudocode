/*
 * XREFs of ??_ECPublishedItemsFolder@@EEAAPEAXI@Z @ 0x1803B87F0
 * Callers:
 *     ??_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z @ 0x18017CD60 (--_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z.c)
 *     ??_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z @ 0x18017CD70 (--_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1803B8674 (--1CPublishedItemsFolder@@EEAA@XZ.c)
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
