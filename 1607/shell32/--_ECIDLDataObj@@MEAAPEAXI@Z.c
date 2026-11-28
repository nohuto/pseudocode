/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180015B80
 * Callers:
 *     ?Release@CIDLDataObj@@UEAAKXZ @ 0x180045A90 (-Release@CIDLDataObj@@UEAAKXZ.c)
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x180045AE0 (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
