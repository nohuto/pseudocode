/*
 * XREFs of ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@PEBG@Z @ 0x1802C5F04
 * Callers:
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802C64CC (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802C6538 (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

CFileSystemDriveProps *__fastcall CFileSystemDriveProps::CFileSystemDriveProps(
        CFileSystemDriveProps *this,
        struct CMountPoint *a2,
        char *a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFileSystemDriveProps::`vftable';
  *((_QWORD *)this + 2) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 12);
  StringCchCopyW((char *)this + 24, 260LL, a3);
  *((_QWORD *)this + 68) = 0LL;
  return this;
}
