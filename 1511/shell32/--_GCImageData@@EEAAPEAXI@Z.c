/*
 * XREFs of ??_GCImageData@@EEAAPEAXI@Z @ 0x18002688C
 * Callers:
 *     ?Release@CImageData@@UEAAKXZ @ 0x1800267C0 (-Release@CImageData@@UEAAKXZ.c)
 *     ??_ECImageData@@GCA@EAAPEAXI@Z @ 0x180179E90 (--_ECImageData@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImageData@@EEAA@XZ @ 0x1800265E4 (--1CImageData@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CImageData *__fastcall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
