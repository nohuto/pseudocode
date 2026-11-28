/*
 * XREFs of ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800DA274
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180089DD8 (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800DA2C8 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A9BD8 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDVDropTarget::ReleaseCurrentDropTarget(CDVDropTarget *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 40LL))(*((_QWORD *)this + 5));
    SafeRelease<IShellItemArray>((__int64 *)this + 5);
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 30);
  *((_DWORD *)this + 62) = -1;
}
