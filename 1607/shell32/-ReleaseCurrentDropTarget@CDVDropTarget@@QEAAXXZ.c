/*
 * XREFs of ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x180044C14
 * Callers:
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x180044BC0 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B9C60 (--1CDefView@@EEAA@XZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801A13C8 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18027FA58 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDVDropTarget::ReleaseCurrentDropTarget(CDVDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IShellItemArray>((__int64 *)this + 5);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 30);
  *((_DWORD *)this + 62) = -1;
}
