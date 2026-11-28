/*
 * XREFs of ??_ECToolBand@@MEAAPEAXI@Z @ 0x18048EF30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToolBand@@MEAA@XZ @ 0x18002E7F0 (--1CToolBand@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CToolBand *__fastcall CToolBand::`vector deleting destructor'(CToolBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
