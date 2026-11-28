/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018F8F0
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801CD2EC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180051480 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180051888 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x180054250 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009BEFC (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1801D544C (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801D7110 (IDListsDifferOnlyByFilterOrStack.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // r14d
  int v5; // eax
  void *v6; // rcx
  IUnknown **v7; // rbx
  struct IUnknownVtbl *lpVtbl; // rax
  int v9; // ebx
  IUnknown **v10; // rcx
  struct IUnknownVtbl *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // al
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
           &ppvOut) < 0 )
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((struct _ITEMIDLIST_ABSOLUTE **)this + 84), a2);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 84));
      v6 = ppvOut;
      *((_DWORD *)this + 246) = 1;
      LOBYTE(v2) = v5 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 62) )
      {
        v7 = (IUnknown **)*((_QWORD *)this + 99);
        if ( v7 )
        {
          *(GUID *)v18 = FOLDERTYPEID_Generic;
          lpVtbl = (*v7)[3].lpVtbl;
          if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v7, 0x5Eu, 0LL, (struct _GUID *)v18);
          else
            ((void (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))lpVtbl)(v7, 94LL, 0LL, v18);
          if ( (int)IUnknown_SetIDList((struct IUnknown *)v7, (const ITEMIDLIST *)a2) < 0 )
            return (unsigned int)-2147467259;
          v10 = (IUnknown **)*((_QWORD *)this + 99);
          *(GUID *)v17 = FOLDERTYPEID_Generic;
          if ( v10 )
          {
            v11 = (*v10)[3].lpVtbl;
            if ( v11 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v10, 0x5Eu, 0LL, (struct _GUID *)v17);
            else
              ((void (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))v11)(v10, 94LL, 0LL, v17);
          }
          v12 = v18[0] - v17[0];
          if ( v18[0] == v17[0] )
            v12 = v18[1] - v17[1];
          v2 = v12 == 0;
        }
      }
    }
  }
  v9 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 84, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IShellItemArray>((__int64 *)this + 85);
    v9 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 85);
    if ( v9 >= 0 )
    {
      IUnknown_SetIDList(*((struct IUnknown **)this + 148), (const ITEMIDLIST *)a2);
      v9 = IUnknown_SetIDList(*((struct IUnknown **)this + 146), (const ITEMIDLIST *)a2);
      if ( v9 >= 0 )
      {
        v9 = IUnknown_SetIDList(*((struct IUnknown **)this + 114), (const ITEMIDLIST *)a2);
        if ( v9 >= 0 )
        {
          if ( *((_QWORD *)this + 62) )
          {
            v9 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v9 < 0 )
              goto LABEL_42;
          }
          else
          {
            *((_DWORD *)this + 204) = 1;
            *((_DWORD *)this + 208) |= 6u;
            if ( (int)IUnknown_GetClassID(*((_QWORD *)this + 61), v17) < 0 )
              goto LABEL_36;
            v13 = v17[0] - *(_QWORD *)&CLSID_ControlPanelTasks.Data1;
            if ( v17[0] == *(_QWORD *)&CLSID_ControlPanelTasks.Data1 )
              v13 = v17[1] - *(_QWORD *)CLSID_ControlPanelTasks.Data4;
            if ( v13 )
LABEL_36:
              v14 = 0;
            else
              v14 = 1;
            if ( *((_DWORD *)this + 263) || !v14 && !*((_DWORD *)this + 308) )
            {
              SetTimer(*((HWND *)this + 73), 5uLL, 0x32u, 0LL);
LABEL_42:
              *((_DWORD *)this + 188) |= 0x1000000u;
              if ( v9 >= 0 )
                *((_DWORD *)this + 206) = 0;
              return (unsigned int)v9;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((__int64)this - 48, 1u, 0, 6u);
          goto LABEL_42;
        }
      }
    }
  }
  return (unsigned int)v9;
}
