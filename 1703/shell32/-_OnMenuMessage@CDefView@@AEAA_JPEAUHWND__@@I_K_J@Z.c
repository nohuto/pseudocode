/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D345C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x1801CE46C (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D3040 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804CFFBC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

__int64 __fastcall CDefView::_OnMenuMessage(CDefView *this, HWND a2, int a3, HMENU a4, __int64 a5)
{
  __int64 result; // rax
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edx
  IUnknown **v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v18 = 0LL;
  v9 = a3 - 43;
  if ( !v9 )
  {
    if ( *((_BYTE *)this + 1425) )
    {
      if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x2Bu, (unsigned __int64)a4, a5, 0LL, 0LL) )
        return v18;
      result = v18;
    }
    if ( *(_DWORD *)a5 != 1 )
      return result;
    v14 = *(_DWORD *)(a5 + 8);
    if ( (unsigned int)(v14 - 29184) <= 0xFF && *((_QWORD *)this + 105) )
    {
      v15 = (IUnknown **)*((_QWORD *)this + 105);
      if ( v15 )
      {
        v16 = 9LL;
LABEL_30:
        if ( (*v15)[3].lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v15, v16, (_QWORD *)0x7200, (struct _GUID *)a5);
        else
          ((void (__fastcall *)(IUnknown **, __int64, __int64, __int64))(*v15)[3].lpVtbl)(v15, v16, 29184LL, a5);
      }
      return 1LL;
    }
    v17 = 43;
    goto LABEL_35;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( !*((_BYTE *)this + 1425) )
    {
LABEL_16:
      if ( *(_DWORD *)a5 != 1 )
        return result;
      v14 = *(_DWORD *)(a5 + 8);
      if ( (unsigned int)(v14 - 29184) <= 0xFF && *((_QWORD *)this + 105) )
      {
        v15 = (IUnknown **)*((_QWORD *)this + 105);
        if ( v15 )
        {
          v16 = 10LL;
          goto LABEL_30;
        }
        return 1LL;
      }
      v17 = 44;
LABEL_35:
      CDefView::_ForwardMenuMessages(this, v14, v17, (__int64)a4, a5, &v18, 0LL);
      return v18;
    }
    if ( !CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x2Cu, (unsigned __int64)a4, a5, 0LL, 0LL) )
    {
      result = v18;
      goto LABEL_16;
    }
    return v18;
  }
  v11 = v10 - 235;
  if ( !v11 )
  {
    CDefView::_OnInitMenuPopup(this, a4, (unsigned __int16)a5, WORD1(a5));
    if ( *((_BYTE *)this + 1425) )
      CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x117u, (unsigned __int64)a4, a5, 0LL, 0LL);
    return v18;
  }
  if ( v11 == 9 )
  {
    v12 = *((_QWORD *)this + 71);
    if ( v12 && !(unsigned int)SHForwardContextMenuMsg(v12, 288LL, a4, a5, &v19, 0) )
      return v19;
    v13 = *((_QWORD *)this + 72);
    if ( v13 && !(unsigned int)SHForwardContextMenuMsg(v13, 288LL, a4, a5, &v19, 0) )
      return v19;
    else
      return 0LL;
  }
  return result;
}
