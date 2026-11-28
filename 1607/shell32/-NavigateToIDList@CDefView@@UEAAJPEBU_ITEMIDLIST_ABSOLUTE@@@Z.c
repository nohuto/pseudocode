/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158F10
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802895DC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B236C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x1800B2770 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800B54C0 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801554E0 (IDListsDifferOnlyByFilterOrStack.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x18028D100 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  BOOL v2; // r14d
  HRESULT v5; // ebx
  int v7; // eax
  void *v8; // rcx
  IUnknown **v9; // rbx
  struct IUnknownVtbl *lpVtbl; // rax
  IUnknown **v11; // rcx
  struct IUnknownVtbl *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // al
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 188) & 0x20000) == 0 && *((_QWORD *)this + 148) && *((_QWORD *)this + 146) )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 63),
           (const GUID *const)&SID_DefViewNavigationManager,
           &GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 84));
      v8 = ppvOut;
      *((_DWORD *)this + 246) = 1;
      LOBYTE(v2) = v7 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((struct _ITEMIDLIST_ABSOLUTE **)this + 84), a2);
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 62) )
      {
        v9 = (IUnknown **)*((_QWORD *)this + 99);
        if ( v9 )
        {
          *(GUID *)v18 = FOLDERTYPEID_Generic;
          lpVtbl = (*v9)[3].lpVtbl;
          if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v9, 0x5Eu, 0LL, (struct _GUID *)v18);
          else
            ((void (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))lpVtbl)(v9, 94LL, 0LL, v18);
          if ( (int)IUnknown_SetIDList((struct IUnknown *)v9, a2) < 0 )
            return (unsigned int)-2147467259;
          v11 = (IUnknown **)*((_QWORD *)this + 99);
          *(GUID *)v17 = FOLDERTYPEID_Generic;
          if ( v11 )
          {
            v12 = (*v11)[3].lpVtbl;
            if ( v12 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v11, 0x5Eu, 0LL, (struct _GUID *)v17);
            else
              ((void (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))v12)(v11, 94LL, 0LL, v17);
          }
          v13 = v18[0] - v17[0];
          if ( v18[0] == v17[0] )
            v13 = v18[1] - v17[1];
          v2 = v13 == 0;
        }
      }
    }
  }
  v5 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 84, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IShellItemArray>((__int64 *)this + 85);
    v5 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 85);
    if ( v5 >= 0 )
    {
      IUnknown_SetIDList(*((struct IUnknown **)this + 148), a2);
      v5 = IUnknown_SetIDList(*((struct IUnknown **)this + 146), a2);
      if ( v5 >= 0 )
      {
        v5 = IUnknown_SetIDList(*((struct IUnknown **)this + 114), a2);
        if ( v5 >= 0 )
        {
          if ( *((_QWORD *)this + 62) )
          {
            v5 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v5 < 0 )
            {
LABEL_43:
              *((_DWORD *)this + 188) |= 0x1000000u;
              if ( v5 >= 0 )
                *((_DWORD *)this + 206) = 0;
              return (unsigned int)v5;
            }
          }
          else
          {
            *((_DWORD *)this + 204) = 1;
            *((_DWORD *)this + 208) |= 6u;
            if ( (int)IUnknown_GetClassID(*((_QWORD *)this + 61), v17) < 0 )
              goto LABEL_37;
            v14 = v17[0] - *(_QWORD *)&CLSID_ControlPanelTasks.Data1;
            if ( v17[0] == *(_QWORD *)&CLSID_ControlPanelTasks.Data1 )
              v14 = v17[1] - *(_QWORD *)CLSID_ControlPanelTasks.Data4;
            if ( v14 )
LABEL_37:
              v15 = 0;
            else
              v15 = 1;
            if ( *((_DWORD *)this + 263) || !v15 && !*((_DWORD *)this + 308) )
            {
              SetTimer(*((HWND *)this + 73), 5uLL, 0x32u, 0LL);
              goto LABEL_43;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((__int64)this - 48, 1u, 0, 6u);
          goto LABEL_43;
        }
      }
    }
  }
  return (unsigned int)v5;
}
