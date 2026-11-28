/*
 * XREFs of ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800CEDF0
 * Callers:
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x1800CED70 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 * Callees:
 *     ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1800CEF74 (-_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x18017CC6C (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_InvokeInProcExec(const unsigned __int16 **this, struct IContextMenu *a2)
{
  int inited; // ebx
  HMENU PopupMenu; // rbp
  int v6; // r15d
  unsigned int v7; // ebx
  HRESULT (__stdcall *QueryContextMenu)(IContextMenu *, HMENU, UINT, UINT, UINT, UINT); // rax
  int ContextMenu; // eax
  UINT MenuDefaultItem; // eax
  HRESULT (__stdcall *InvokeCommand)(IContextMenu *, CMINVOKECOMMANDINFO *); // rax
  int v12; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-B8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v15; // [rsp+50h] [rbp-A8h] BYREF

  inited = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    inited = CShellExecute::_InitICIX((CShellExecute *)this, &v15, &hMem);
    if ( inited >= 0 )
    {
      if ( v15.lpVerb && *v15.lpVerb )
      {
        v6 = 0;
        v7 = 2048;
        IContextMenu_SetInvokeVerbs(a2, this + 12, 1u);
      }
      else
      {
        v6 = 1;
        v7 = 1;
      }
      IUnknown_SetSite((IUnknown *)a2, (IUnknown *)this);
      QueryContextMenu = a2->lpVtbl->QueryContextMenu;
      if ( (char *)QueryContextMenu == (char *)CDefFolderMenu::QueryContextMenu )
        ContextMenu = CDefFolderMenu::QueryContextMenu((CDefFolderMenu *)a2, PopupMenu, 0, 1u, 0x7FFFu, v7);
      else
        ContextMenu = ((__int64 (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, __int64, int, unsigned int))QueryContextMenu)(
                        a2,
                        PopupMenu,
                        0LL,
                        1LL,
                        0x7FFF,
                        v7);
      inited = ContextMenu;
      if ( ContextMenu >= 0 )
      {
        if ( v6 )
        {
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem == -1 )
            v15.lpVerb = 0LL;
          else
            v15.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
        }
        InvokeCommand = a2->lpVtbl->InvokeCommand;
        if ( (char *)InvokeCommand == (char *)CDefFolderMenu::InvokeCommand )
          v12 = CDefFolderMenu::InvokeCommand((CDefFolderMenu *)a2, (struct _CMINVOKECOMMANDINFO *)&v15);
        else
          v12 = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))InvokeCommand)(
                  a2,
                  &v15);
        inited = v12;
      }
      IUnknown_SetSite((IUnknown *)a2, 0LL);
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)inited;
}
