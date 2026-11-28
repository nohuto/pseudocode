/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18033B3F0
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x18033B660 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x18033B3C4 (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
