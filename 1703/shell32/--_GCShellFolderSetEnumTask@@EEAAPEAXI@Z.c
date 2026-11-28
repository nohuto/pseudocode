/*
 * XREFs of ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x1800A1500
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800A167C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 */

CShellFolderSetEnumTask *__fastcall CShellFolderSetEnumTask::`scalar deleting destructor'(
        CShellFolderSetEnumTask *this,
        char a2)
{
  CShellFolderSetEnumTask::~CShellFolderSetEnumTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
