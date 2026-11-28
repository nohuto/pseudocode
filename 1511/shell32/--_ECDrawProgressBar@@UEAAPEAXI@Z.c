/*
 * XREFs of ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x180328D90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x1803289B8 (--1CDrawProgressBase@@MEAA@XZ.c)
 */

PROPVARIANT *__fastcall CDrawProgressBar::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  *((_DWORD *)&this[1].decVal + 4) += 1000;
  *(_QWORD *)&this->vt = &CDrawProgressBar::`vftable';
  PropVariantClear(this + 3);
  CDrawProgressBase::~CDrawProgressBase((CDrawProgressBase *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
