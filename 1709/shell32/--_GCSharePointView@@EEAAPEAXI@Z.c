/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x1803CF4F0
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x18011C1B0 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x1803CFF90 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x1803CF428 (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
