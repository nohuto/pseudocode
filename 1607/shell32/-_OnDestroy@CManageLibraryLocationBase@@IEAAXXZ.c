/*
 * XREFs of ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x180435784
 * Callers:
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180434EC0 (-OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804DE2E8 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x18011D8DC (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CManageLibraryLocationBase::_OnDestroy(CManageLibraryLocationBase *this)
{
  CShellFolderView **v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx
  IUnknown *v5; // rcx

  v1 = (CShellFolderView **)((char *)this + 360);
  v3 = (IUnknown *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    ConnectToConnectionPoint((IUnknown *)this + 2, &DIID_DShellFolderViewEvents, 0, v3, (DWORD *)this + 8, 0LL);
    SafeRelease<IDispatch>(v1);
  }
  v4 = *((_QWORD *)this + 43);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  SafeRelease<IViewSettings>((__int64 *)this + 43);
  SafeRelease<IShellItemArray>((__int64 *)this + 44);
  v5 = (IUnknown *)*((_QWORD *)this + 42);
  if ( v5 )
  {
    IUnknown_SetSite(v5, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42));
  }
  SafeRelease<IViewSettings>((__int64 *)this + 42);
}
