/*
 * XREFs of ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x1803A785C
 * Callers:
 *     ?Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1803A75C0 (-Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ @ 0x1803A7A50 (-OnDestroy@CExplorerBrowserHost@@MEAAXXZ.c)
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803A7A70 (-OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExplorerBrowserHost::Destroy(CExplorerBrowserHost *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 312);
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  SafeRelease<IUpdatableItemSet>(v1);
}
