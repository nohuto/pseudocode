/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802C6538
 * Callers:
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x1802C69E8 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@PEBG@Z @ 0x1802C5F04 (--0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@PEBG@Z.c)
 */

__int64 __fastcall CMountedDriveProps_CreateInstance(struct CMountPoint *a1, char *a2, struct CDriveProps **a3)
{
  unsigned int v6; // edi
  CFileSystemDriveProps *v7; // rax
  struct CDriveProps *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CFileSystemDriveProps *)DirectUI::HAllocAndZero((DirectUI *)0x228);
  v8 = v7;
  if ( v7 )
  {
    CFileSystemDriveProps::CFileSystemDriveProps(v7, a1, a2);
    *(_QWORD *)v8 = &CMountedDriveProps::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    *a3 = v8;
    return 0;
  }
  return v6;
}
