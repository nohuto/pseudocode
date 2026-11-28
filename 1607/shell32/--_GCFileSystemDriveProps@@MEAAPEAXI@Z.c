/*
 * XREFs of ??_GCFileSystemDriveProps@@MEAAPEAXI@Z @ 0x1803118D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFileSystemDriveProps@@MEAA@XZ @ 0x1803117F8 (--1CFileSystemDriveProps@@MEAA@XZ.c)
 */

CFileSystemDriveProps *__fastcall CFileSystemDriveProps::`scalar deleting destructor'(
        CFileSystemDriveProps *this,
        char a2)
{
  CFileSystemDriveProps::~CFileSystemDriveProps(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
