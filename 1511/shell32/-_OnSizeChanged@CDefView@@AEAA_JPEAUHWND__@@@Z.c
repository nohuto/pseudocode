/*
 * XREFs of ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180088EC4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_OnSizeChanged(CDefView *this, HWND a2)
{
  HWND v3; // rcx
  CBaseShellFolderViewCB *v4; // rbx
  int (*v5)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  GetClientRect(a2, &Rect);
  v3 = (HWND)*((_QWORD *)this + 80);
  if ( v3 )
    SetWindowPos(v3, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v4 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v4 )
  {
    v5 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x39u, 0LL, 0LL);
    else
      ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD))v5)(v4, 57LL, 0LL);
  }
  return 1LL;
}
