/*
 * XREFs of ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18010E868
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010E0A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18010E550 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x18011D8DC (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_DisconnectShellView(CDUIViewFrame *this)
{
  char *v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx

  v1 = (char *)this + 208;
  v3 = (IUnknown *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    ConnectToConnectionPoint((IUnknown *)this + 5, &DIID_DShellFolderViewEvents, 0, v3, (DWORD *)this + 54, 0LL);
    SafeRelease<IDispatch>(v1);
  }
  v4 = *((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
