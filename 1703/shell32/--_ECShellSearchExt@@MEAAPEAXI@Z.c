/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180332AA0
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x180332B10 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x180332A80 (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
