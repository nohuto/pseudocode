/*
 * XREFs of ??_ECRearrangeBehavior@@UEAAPEAXI@Z @ 0x1802BFE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x1802B4EFC (--1CRearrangeBehavior@@UEAA@XZ.c)
 */

CAppListTileRearrangeBehavior *__fastcall CRearrangeBehavior::`vector deleting destructor'(
        CAppListTileRearrangeBehavior *this,
        char a2)
{
  CRearrangeBehavior::~CRearrangeBehavior(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
