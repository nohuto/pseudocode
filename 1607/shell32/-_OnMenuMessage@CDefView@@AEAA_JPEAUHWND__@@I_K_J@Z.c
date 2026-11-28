/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18015A178
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801599FC (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18015A2D0 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18015CEC4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnMenuMessage(IUnknown ***this, HWND a2, int a3, struct _GUID *a4, __int64 a5)
{
  __int64 result; // rax
  int v9; // r8d
  int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  int v13; // r8d
  IUnknown **v14; // rcx
  IUnknown **v15; // rcx
  IUnknown **v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v18 = 0LL;
  v9 = a3 - 43;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v13 = v10 - 235;
      if ( !v13 )
      {
        CDefView::_OnInitMenuPopup((CDefView *)this, a4, (unsigned __int16)a5, WORD1(a5));
        if ( *((_BYTE *)this + 1425) )
          CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x117u, (unsigned __int64)a4, a5, 0LL, 0LL);
        return v18;
      }
      if ( v13 == 9 )
      {
        v14 = this[71];
        if ( v14 && !(unsigned int)SHForwardContextMenuMsg(v14, 288LL, a4, a5, &v19, 0) )
          return v19;
        v15 = this[72];
        if ( v15 && !(unsigned int)SHForwardContextMenuMsg(v15, 288LL, a4, a5, &v19, 0) )
          return v19;
        else
          return 0LL;
      }
    }
    else
    {
      if ( *((_BYTE *)this + 1425) )
      {
        if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x2Cu, (unsigned __int64)a4, a5, 0LL, 0LL) )
          return v18;
        result = v18;
      }
      if ( *(_DWORD *)a5 == 1 )
      {
        v11 = *(_DWORD *)(a5 + 8);
        if ( v11 - 29184 <= 0xFF && this[105] )
        {
          v16 = this[105];
          if ( v16 )
          {
            v17 = 10LL;
            goto LABEL_33;
          }
          return 1LL;
        }
        v12 = 44;
LABEL_13:
        CDefView::_ForwardMenuMessages((CDefView *)this, v11, v12, (unsigned __int64)a4, a5, &v18, 0LL);
        return v18;
      }
    }
  }
  else
  {
    if ( *((_BYTE *)this + 1425) )
    {
      if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x2Bu, (unsigned __int64)a4, a5, 0LL, 0LL) )
        return v18;
      result = v18;
    }
    if ( *(_DWORD *)a5 == 1 )
    {
      v11 = *(_DWORD *)(a5 + 8);
      if ( v11 - 29184 <= 0xFF && this[105] )
      {
        v16 = this[105];
        if ( v16 )
        {
          v17 = 9LL;
LABEL_33:
          if ( (*v16)[3].lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v16, v17, (_QWORD *)0x7200, (struct _GUID *)a5);
          else
            ((void (__fastcall *)(IUnknown **, __int64, __int64, __int64))(*v16)[3].lpVtbl)(v16, v17, 29184LL, a5);
          return 1LL;
        }
        return 1LL;
      }
      v12 = 43;
      goto LABEL_13;
    }
  }
  return result;
}
