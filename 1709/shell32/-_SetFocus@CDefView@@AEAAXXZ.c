/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ @ 0x180056508
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800543B0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180055D28 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x180059A80 (-SetInnerFocus@CListViewHost@@UEAAJH@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  unsigned int v2; // ebx
  CBaseShellFolderViewCB *v3; // rcx
  __int64 (__fastcall *v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  HWND v5; // rcx
  SHORT KeyState; // ax
  CListViewHost *v7; // rcx
  __int64 (__fastcall *v8)(CListViewHost *__hidden, int); // rax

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
    v5 = (HWND)*((_QWORD *)this + 80);
    if ( v5 )
      SetFocus(v5);
    KeyState = GetKeyState(16);
    v7 = (CListViewHost *)*((_QWORD *)this + 152);
    LOBYTE(v2) = KeyState >= 0;
    v8 = *(__int64 (__fastcall **)(CListViewHost *__hidden, int))(*(_QWORD *)v7 + 88LL);
    if ( v8 == CListViewHost::SetInnerFocus )
      CListViewHost::SetInnerFocus(v7, v2);
    else
      v8(v7, v2);
  }
}
