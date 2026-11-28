/*
 * XREFs of ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x180339C10
 * Callers:
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x18033ABB0 (-Release@CPFDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x1803398A8 (--1CPFDropTarget@@EEAA@XZ.c)
 */

CPFDropTarget *__fastcall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
