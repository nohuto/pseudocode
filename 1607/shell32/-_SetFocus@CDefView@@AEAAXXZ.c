/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ @ 0x1800B79BC
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800B5650 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x1800B7D70 (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x1800BAB20 (-SetInnerFocus@CListViewHost@@UEAAJH@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  unsigned int v2; // ebx
  CBaseShellFolderViewCB *v3; // rcx
  __int64 (__fastcall *v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  SHORT KeyState; // ax
  CListViewHost *v6; // rcx
  __int64 (__fastcall *v7)(CListViewHost *__hidden, int); // rax

  v2 = 0;
  v3 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v3, 0x12u, 0LL, 0LL);
    else
      v4(v3, 18u, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 152) && (*((_DWORD *)this + 200) & 0x40000) != 0 )
  {
    CDefView::_ViewWindowSetFocus(this);
    KeyState = GetKeyState(16);
    v6 = (CListViewHost *)*((_QWORD *)this + 152);
    LOBYTE(v2) = KeyState >= 0;
    v7 = *(__int64 (__fastcall **)(CListViewHost *__hidden, int))(*(_QWORD *)v6 + 88LL);
    if ( v7 == CListViewHost::SetInnerFocus )
      CListViewHost::SetInnerFocus(v6, v2);
    else
      v7(v6, v2);
  }
}
