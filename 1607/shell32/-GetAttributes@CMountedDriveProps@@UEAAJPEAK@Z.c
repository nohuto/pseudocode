/*
 * XREFs of ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x180312B90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsCompressed@CMountPoint@@QEAAHXZ @ 0x1802E32A4 (-IsCompressed@CMountPoint@@QEAAHXZ.c)
 *     ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x1802E3314 (-IsCompressible@CMountPoint@@QEAAHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x1802E333C (-IsContentIndexed@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMountedDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax

  v2 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = CMountPoint::IsCompressed(this[2]) != 0;
  if ( (*(_BYTE *)a2 & 2) != 0 && (unsigned int)CMountPoint::IsCompressible(this[2]) )
    v2 |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && CMountPoint::IsContentIndexed(this[2]) )
    v2 |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0
    && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this[2] + 184LL))(this[2]) & 0x40) != 0 )
  {
    v2 |= 8u;
  }
  if ( (*(_BYTE *)a2 & 0x20) != 0 )
    v2 |= 0x20u;
  result = 0LL;
  *a2 = v2;
  return result;
}
