/*
 * XREFs of ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x180395430
 * Callers:
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x180396170 (-Release@CPFDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x18039517C (--1CPFDropTarget@@EEAA@XZ.c)
 */

CPFDropTarget *__fastcall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
