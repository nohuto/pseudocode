/*
 * XREFs of ?IsLFN@CMountPoint@@QEAAHXZ @ 0x1800AD204
 * Callers:
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::IsLFN(CMountPoint *this)
{
  __int16 v2; // ax
  char v3; // bl

  v2 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 592LL))(this);
  v3 = v2;
  if ( (v2 & 0x2000) != 0 )
    (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 176LL))(this);
  return (unsigned __int8)(v3 & 0x20) >> 5;
}
