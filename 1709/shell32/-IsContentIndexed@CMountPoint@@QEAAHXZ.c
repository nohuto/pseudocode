/*
 * XREFs of ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x180237494
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x180263B80 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x180263CC0 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMountPoint::IsContentIndexed(CMountPoint *this)
{
  int v1; // eax

  v1 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 176LL))(this);
  return v1 != -1 && (v1 & 0x2000) == 0;
}
