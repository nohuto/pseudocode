/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x1800BAFF0
 * Callers:
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x1800BABB0 (-Release@CAssocHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAssocHandler@@EEAA@XZ @ 0x1800BAC60 (--1CAssocHandler@@EEAA@XZ.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
