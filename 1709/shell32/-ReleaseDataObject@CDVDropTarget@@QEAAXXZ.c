/*
 * XREFs of ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x180029CB8
 * Callers:
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x180029CE4 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x180058388 (--1CDefView@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDVDropTarget::ReleaseDataObject(CDVDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IShellItemArray>((__int64 *)this + 6);
  }
  SafeRelease<IDataObject>(this);
}
