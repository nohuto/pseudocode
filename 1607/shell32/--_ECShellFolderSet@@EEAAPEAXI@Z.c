/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x180258690
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x180101420 (CShellFolderSet_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1801019BC (--1CShellFolderSet@@EEAA@XZ.c)
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
