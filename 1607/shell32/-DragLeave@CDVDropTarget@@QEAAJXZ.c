/*
 * XREFs of ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x180044BC0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800B9C60 (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDefView@@UEAAJXZ @ 0x18027FBA0 (-DragLeave@CDefView@@UEAAJXZ.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18027FBDC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x180044B8C (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x180044C14 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDVDropTarget::DragLeave(CDVDropTarget *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v5; // rcx

  CDVDropTarget::ReleaseCurrentDropTarget(this);
  v2 = *((_QWORD *)this + 64);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  if ( *(_QWORD *)this )
  {
    CDVDropTarget::ReleaseDataObject(this);
    v5 = *((_QWORD *)this + 95);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL);
  }
  v3 = *((_QWORD *)this + 95);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 144LL))(v3, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  *((_DWORD *)this + 4) = -1;
  return 0LL;
}
