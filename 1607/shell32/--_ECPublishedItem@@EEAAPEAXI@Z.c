/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x18048F7FC
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x1801BEA20 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x180491E40 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x18048F4E0 (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
