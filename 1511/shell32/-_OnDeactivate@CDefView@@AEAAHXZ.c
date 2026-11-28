/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800859A8
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180085870 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180085B80 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180085E80 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::_OnDeactivate(CDefView *this)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int (*v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rbp

  if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 )
  {
    v2 = *((_QWORD *)this + 69);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 83) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 69));
        v3 = *((_QWORD *)this + 105);
        if ( v3 )
        {
          v4 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL);
          if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(
              *((CBaseShellFolderViewCB **)this + 105),
              0x1Cu,
              0LL,
              *((_QWORD *)this + 83));
          else
            ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v4)(
              *((_QWORD *)this + 105),
              28LL,
              0LL,
              *((_QWORD *)this + 83));
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL, 0LL, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 83));
        DestroyMenu(*((HMENU *)this + 83));
        *((_QWORD *)this + 83) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      }
    }
  }
  *((_DWORD *)this + 164) = 0;
  return 1LL;
}
