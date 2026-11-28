/*
 * XREFs of ??_GCImageData@@EEAAPEAXI@Z @ 0x18001D310
 * Callers:
 *     ?Release@CImageData@@UEAAKXZ @ 0x18001D340 (-Release@CImageData@@UEAAKXZ.c)
 *     ??_ECImageData@@GCA@EAAPEAXI@Z @ 0x1801160D0 (--_ECImageData@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImageData@@EEAA@XZ @ 0x18001D22C (--1CImageData@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CImageData *__fastcall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
