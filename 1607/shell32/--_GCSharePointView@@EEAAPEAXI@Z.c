/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x18045B5A8
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x1801BDF90 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x18045C340 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x18045B4D8 (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
