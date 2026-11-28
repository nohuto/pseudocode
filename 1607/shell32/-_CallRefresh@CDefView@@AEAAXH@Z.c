/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800B83C4
 * Callers:
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800B6E64 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800B80DC (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  unsigned __int64 v2; // rdi
  CBaseShellFolderViewCB *v4; // rcx
  __int64 (__fastcall *v5)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax

  v2 = a2;
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this + 67), 0LL, 22LL, 0LL, 0LL, 0LL);
  v4 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x11u, v2, 0LL);
    else
      ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, unsigned __int64))v5)(v4, 17LL, v2);
  }
}
