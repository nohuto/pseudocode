/*
 * XREFs of ?OnSetFocus@CDefView@@UEAAJXZ @ 0x1801C6C50
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnSetFocus(CDefView *this)
{
  IUnknown **v1; // rcx
  struct IUnknownVtbl *lpVtbl; // rax

  v1 = (IUnknown **)*((_QWORD *)this + 64);
  if ( v1 )
  {
    lpVtbl = (*v1)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v1, 0x12u, 0LL, 0LL);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD))lpVtbl)(v1, 18LL, 0LL);
  }
  return 0LL;
}
