/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ @ 0x180087BCC
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180085870 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x18008801C (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x1800E8F80 (-SetInnerFocus@CListViewHost@@UEAAJH@Z.c)
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  CBaseShellFolderViewCB *v1; // rdi
  unsigned int v2; // ebx
  int (*v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rbp
  SHORT KeyState; // ax
  CListViewHost *v6; // rdi
  __int64 (__fastcall *v7)(CListViewHost *__hidden, int); // rsi

  v1 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  v2 = 0;
  if ( v1 )
  {
    v4 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v1 + 24LL);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v1, 0x12u, 0LL, 0LL);
    else
      ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD))v4)(v1, 18LL, 0LL);
  }
  if ( *((_QWORD *)this + 152) )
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
