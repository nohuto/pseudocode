/*
 * XREFs of ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x180328D50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x1803289B8 (--1CDrawProgressBase@@MEAA@XZ.c)
 */

CDrawPercentFull *__fastcall CDrawPercentFull::`scalar deleting destructor'(CDrawPercentFull *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
