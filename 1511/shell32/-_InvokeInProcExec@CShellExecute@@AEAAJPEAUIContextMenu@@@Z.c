/*
 * XREFs of ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18007972C
 * Callers:
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180079698 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 * Callees:
 *     ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x180079888 (-_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007A740 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007AC30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IContextMenu_SetInvokeVerbs @ 0x1804F3128 (IContextMenu_SetInvokeVerbs.c)
 */

__int64 __fastcall CShellExecute::_InvokeInProcExec(CShellExecute *this, IUnknown *punk)
{
  int inited; // ebx
  HMENU PopupMenu; // rbp
  int v6; // r15d
  unsigned int v7; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // r14
  int ContextMenu; // eax
  UINT MenuDefaultItem; // eax
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  int v12; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-B8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v15; // [rsp+40h] [rbp-A8h] BYREF

  inited = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    inited = CShellExecute::_InitICIX(this, &v15, &hMem);
    if ( inited >= 0 )
    {
      if ( v15.lpVerb && *v15.lpVerb )
      {
        v6 = 0;
        v7 = 2048;
        IContextMenu_SetInvokeVerbs(punk, (char *)this + 96, 1LL);
      }
      else
      {
        v6 = 1;
        v7 = 1;
      }
      IUnknown_SetSite(punk, (IUnknown *)this);
      QueryInterface = punk->lpVtbl[1].QueryInterface;
      if ( (char *)QueryInterface == (char *)CDefFolderMenu::QueryContextMenu )
        ContextMenu = CDefFolderMenu::QueryContextMenu((CDefFolderMenu *)punk, PopupMenu, 0, 1u, 0x7FFFu, v7);
      else
        ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))QueryInterface)(
                        punk,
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
        AddRef = punk->lpVtbl[1].AddRef;
        if ( (char *)AddRef == (char *)CDefFolderMenu::InvokeCommand )
          v12 = CDefFolderMenu::InvokeCommand((CDefFolderMenu *)punk, (struct _CMINVOKECOMMANDINFO *)&v15);
        else
          v12 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *))AddRef)(punk, &v15);
        inited = v12;
      }
      IUnknown_SetSite(punk, 0LL);
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)inited;
}
