/*
 * XREFs of ??1CFileSystemDriveProps@@MEAA@XZ @ 0x1802C5FB4
 * Callers:
 *     ??_GCFileSystemDriveProps@@MEAAPEAXI@Z @ 0x1802C60A0 (--_GCFileSystemDriveProps@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 */

void __fastcall CFileSystemDriveProps::~CFileSystemDriveProps(CFileSystemDriveProps *this)
{
  *(_QWORD *)this = &CFileSystemDriveProps::`vftable';
  CMountPoint::Release(*((CMountPoint **)this + 2));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 68);
  *(_QWORD *)this = &CDriveProps::`vftable';
}
