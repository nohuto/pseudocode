/*
 * XREFs of ?IsCompressed@CMountPoint@@QEAAHXZ @ 0x1802E32A4
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x180312A40 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x180312B90 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::IsCompressed(CMountPoint *this)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 368LL))(this)
    && !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
  {
    v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 176LL))(this);
    if ( v3 != -1 )
      return (v3 & 0x800) != 0;
  }
  return v2;
}
