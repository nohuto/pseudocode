/*
 * XREFs of ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18007BBC4
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18007B4E0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18007B5F0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180023C2C (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_DisconnectShellView(CDUIViewFrame *this)
{
  CShellFolderView **v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx

  v1 = (CShellFolderView **)((char *)this + 208);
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
