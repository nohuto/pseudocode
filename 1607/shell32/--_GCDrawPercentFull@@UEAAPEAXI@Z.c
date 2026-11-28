/*
 * XREFs of ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x180334E60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x180334AAC (--1CDrawProgressBase@@MEAA@XZ.c)
 */

CDrawPercentFull *__fastcall CDrawPercentFull::`scalar deleting destructor'(CDrawPercentFull *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
