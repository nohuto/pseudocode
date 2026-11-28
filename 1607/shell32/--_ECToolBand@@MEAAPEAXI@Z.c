/*
 * XREFs of ??_ECToolBand@@MEAAPEAXI@Z @ 0x18051AC00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CToolBand@@MEAA@XZ @ 0x180056FE8 (--1CToolBand@@MEAA@XZ.c)
 */

CToolBand *__fastcall CToolBand::`vector deleting destructor'(CToolBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
