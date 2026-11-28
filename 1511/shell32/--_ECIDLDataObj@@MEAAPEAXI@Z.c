/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x1800046A0
 * Callers:
 *     ?Release@CIDLDataObj@@UEAAKXZ @ 0x1800049D0 (-Release@CIDLDataObj@@UEAAKXZ.c)
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x1800045E0 (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
