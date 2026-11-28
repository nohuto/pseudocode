/*
 * XREFs of ??1CFileSystemDriveProps@@MEAA@XZ @ 0x1803117F8
 * Callers:
 *     ??_GCFileSystemDriveProps@@MEAAPEAXI@Z @ 0x1803118D0 (--_GCFileSystemDriveProps@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 */

void __fastcall CFileSystemDriveProps::~CFileSystemDriveProps(CFileSystemDriveProps *this)
{
  *(_QWORD *)this = &CFileSystemDriveProps::`vftable';
  CMountPoint::Release(*((CMountPoint **)this + 2));
  SafeRelease<IShellItemArray>((__int64 *)this + 68);
  *(_QWORD *)this = &CDriveProps::`vftable';
}
