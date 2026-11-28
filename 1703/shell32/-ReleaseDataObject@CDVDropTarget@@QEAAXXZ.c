/*
 * XREFs of ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800C14BC
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18003F068 (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800C14E8 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
  SafeRelease<IDataObject>((CIDLDataObj **)this);
}
