/*
 * XREFs of ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800DA2C8
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180089DD8 (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDefView@@UEAAJXZ @ 0x1802A9D40 (-DragLeave@CDefView@@UEAAJXZ.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A9D7C (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800DA274 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800DA330 (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDVDropTarget::DragLeave(CDVDropTarget *this)
{
  __int64 v2; // rsi
  __int64 v3; // rsi
  __int64 v5; // rsi

  CDVDropTarget::ReleaseCurrentDropTarget(this);
  v2 = *((_QWORD *)this + 64);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 64));
  if ( *(_QWORD *)this )
  {
    CDVDropTarget::ReleaseDataObject(this);
    v5 = *((_QWORD *)this + 95);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(*((_QWORD *)this + 95), 0LL);
  }
  v3 = *((_QWORD *)this + 95);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 144LL))(*((_QWORD *)this + 95), 0LL);
  SafeRelease<IShellFolder3>((__int64 *)this + 1);
  *((_DWORD *)this + 4) = -1;
  return 0LL;
}
