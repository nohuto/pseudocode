/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x18006AFA0
 * Callers:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x18006AE80 (-Release@CShellFolderSet@@UEAAKXZ.c)
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18006AEB4 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
