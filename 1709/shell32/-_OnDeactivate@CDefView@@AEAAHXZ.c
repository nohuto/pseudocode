/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180054460
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800543B0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180054584 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800548C8 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnDeactivate(CDefView *this)
{
  __int64 v2; // rdi
  CBaseShellFolderViewCB *v3; // rcx
  __int64 v4; // r9
  __int64 (__fastcall *v5)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax

  if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 )
  {
    v2 = *((_QWORD *)this + 69);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 83) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 69));
        v3 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
        if ( v3 )
        {
          v4 = *((_QWORD *)this + 83);
          v5 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL);
          if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v3, 0x1Cu, 0LL, v4);
          else
            v5(v3, 28u, 0LL, v4);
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
