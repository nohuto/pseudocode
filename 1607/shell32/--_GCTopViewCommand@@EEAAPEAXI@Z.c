/*
 * XREFs of ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x18008E720
 * Callers:
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x18008E760 (-Release@CTopViewCommand@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTopViewCommand@@EEAA@XZ @ 0x18008E6CC (--1CTopViewCommand@@EEAA@XZ.c)
 */

CTopViewCommand *__fastcall CTopViewCommand::`scalar deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
