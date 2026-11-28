/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180346A60
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180347358 (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x180346900 (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
