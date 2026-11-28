/*
 * XREFs of ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x180293E50
 * Callers:
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x180294E50 (-Release@CPFDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x180293B9C (--1CPFDropTarget@@EEAA@XZ.c)
 */

CPFDropTarget *__fastcall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
