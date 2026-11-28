/*
 * XREFs of ??_ECRearrangeBehavior@@UEAAPEAXI@Z @ 0x1803E7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x1803E7C44 (--1CRearrangeBehavior@@UEAA@XZ.c)
 */

CRearrangeBehavior *__fastcall CRearrangeBehavior::`vector deleting destructor'(CRearrangeBehavior *this, char a2)
{
  CRearrangeBehavior::~CRearrangeBehavior(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
