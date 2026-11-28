/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x180403C28
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x18011C9A0 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x1804060A0 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x180403940 (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
