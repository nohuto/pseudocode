/*
 * XREFs of ??_ECNetAssocList@@UEAAPEAXI@Z @ 0x180176700
 * Callers:
 *     ?Release@CDirectoryAssocList@@UEAAKXZ @ 0x180176850 (-Release@CDirectoryAssocList@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAssocListBase@@MEAA@XZ @ 0x1800D5484 (--1CAssocListBase@@MEAA@XZ.c)
 */

CNetAssocList *__fastcall CNetAssocList::`vector deleting destructor'(CNetAssocList *this, char a2)
{
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
