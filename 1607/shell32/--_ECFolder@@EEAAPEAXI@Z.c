/*
 * XREFs of ??_ECFolder@@EEAAPEAXI@Z @ 0x180508748
 * Callers:
 *     ??_ECFolder@@GCI@EAAPEAXI@Z @ 0x1801C0F10 (--_ECFolder@@GCI@EAAPEAXI@Z.c)
 *     ??_ECFolder@@GFA@EAAPEAXI@Z @ 0x1801C0F20 (--_ECFolder@@GFA@EAAPEAXI@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x180509420 (-Release@CFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolder@@EEAA@XZ @ 0x18050866C (--1CFolder@@EEAA@XZ.c)
 */

CFolder *__fastcall CFolder::`vector deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
