/*
 * XREFs of ??_ECPortraitTileCellAssignor@@UEAAPEAXI@Z @ 0x1805BCEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPortraitTileCellAssignor@@UEAA@XZ @ 0x1805BCEBC (--1CPortraitTileCellAssignor@@UEAA@XZ.c)
 */

CPortraitTileCellAssignor *__fastcall CPortraitTileCellAssignor::`vector deleting destructor'(
        CPortraitTileCellAssignor *this,
        char a2)
{
  CPortraitTileCellAssignor::~CPortraitTileCellAssignor(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
