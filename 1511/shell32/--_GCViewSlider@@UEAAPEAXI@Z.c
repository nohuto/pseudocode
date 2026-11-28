/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1803C6B20
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x1803C74EC (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1803C69AC (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
