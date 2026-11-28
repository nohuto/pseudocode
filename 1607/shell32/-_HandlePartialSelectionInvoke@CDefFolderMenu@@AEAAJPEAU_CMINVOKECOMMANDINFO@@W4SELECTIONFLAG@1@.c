/*
 * XREFs of ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18017D068
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18017D068 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1800815D0 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18017D068 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x18017D2BC (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18017D954 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x18018C418 (BindCtx_RegisterUIWindow.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1802AF320 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x1802AFCA0 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::_HandlePartialSelectionInvoke(__int64 a1, struct _CMINVOKECOMMANDINFO *a2, int a3)
{
  HWND hwnd; // rdx
  CThreadBindCtx *v7; // r10
  int CommandStringVerb; // ebx
  DEFAULT_FOLDER_MENU_RESTRICTIONS v9; // ebx
  __int64 v10; // rax
  HMENU v11; // rbx
  IUnknown *v12; // rdx
  struct _CMINVOKECOMMANDINFOEX *v13; // rdx
  __int64 v15; // rax
  unsigned int lpVerb_low; // ebx
  int VerbByMenuText; // eax
  UINT MenuIndexForCanonicalVerb; // eax
  DEFAULT_FOLDER_MENU_RESTRICTIONS v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh]
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  HMENU hMenu; // [rsp+50h] [rbp-B0h] BYREF
  CThreadBindCtx *v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v24[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v25; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v26; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pwszSrc[64]; // [rsp+F0h] [rbp-10h] BYREF
  CHAR pszDst[64]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR String[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  hwnd = a2->hwnd;
  v20 = a3;
  if ( !hwnd )
    hwnd = *(HWND *)(a1 + 160);
  v23 = 0LL;
  v7 = 0LL;
  if ( hwnd )
  {
    BindCtx_RegisterUIWindow(a1, hwnd, &v23);
    v7 = v23;
  }
  punk = 0LL;
  if ( a3 == 1 )
  {
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, CThreadBindCtx *, const GUID *, GUID *, IUnknown **))(**(_QWORD **)(a1 + 136) + 24LL))(
                          *(_QWORD *)(a1 + 136),
                          v7,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
  }
  else if ( a3 )
  {
    CommandStringVerb = -2147024809;
  }
  else
  {
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU *))(**(_QWORD **)(a1 + 136) + 64LL))(
                          *(_QWORD *)(a1 + 136),
                          0LL,
                          &hMenu);
    if ( CommandStringVerb < 0 )
      goto LABEL_24;
    CommandStringVerb = (*(__int64 (__fastcall **)(HMENU, CThreadBindCtx *, const GUID *, GUID *, IUnknown **))(*(_QWORD *)hMenu + 24LL))(
                          hMenu,
                          v23,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
    (*(void (__fastcall **)(HMENU))(*(_QWORD *)hMenu + 16LL))(hMenu);
  }
  if ( CommandStringVerb >= 0 )
  {
    CDefFolderMenu::_GetHandlerInfoFromPartialSelection((CDefFolderMenu *)a1, a2, &v19, &v26);
    v9 = v19;
    if ( v19 )
      goto LABEL_9;
    v15 = *(_QWORD *)&v26.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v26.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v15 = *(_QWORD *)v26.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v15 )
    {
LABEL_9:
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, HMENU *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &hMenu) >= 0 )
      {
        if ( v9 )
          (*(void (__fastcall **)(HMENU, _QWORD))(*(_QWORD *)hMenu + 32LL))(hMenu, (unsigned int)v9);
        v10 = *(_QWORD *)&v26.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&v26.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v10 = *(_QWORD *)v26.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v10 )
          (*(void (__fastcall **)(HMENU, struct _GUID *))(*(_QWORD *)hMenu + 48LL))(hMenu, &v26);
        (*(void (__fastcall **)(HMENU))(*(_QWORD *)hMenu + 16LL))(hMenu);
      }
    }
    hMenu = CreatePopupMenu();
    v11 = hMenu;
    if ( !hMenu )
    {
      CommandStringVerb = -2147024882;
LABEL_23:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_24;
    }
    v12 = *(IUnknown **)(a1 + 8);
    v19 = 1;
    IUnknown_SetSite(punk, v12);
    CommandStringVerb = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                          punk,
                          v11,
                          0LL,
                          1LL,
                          0x7FFF,
                          *(_DWORD *)(a1 + 1296) & 0xFFFFEBFF | 0x1000);
    if ( CommandStringVerb >= 0 )
    {
      if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v13 = (struct _CMINVOKECOMMANDINFOEX *)a2;
LABEL_21:
        CommandStringVerb = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(
                              punk,
                              v13);
        v19 = DFMR_DEFAULT;
        goto LABEL_22;
      }
      lpVerb_low = LOWORD(a2->lpVerb);
      if ( GetMenuStringW(*(HMENU *)(a1 + 1288), lpVerb_low + *(_DWORD *)(a1 + 168), String, 80, 0) )
      {
        VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(
                           (CDefFolderMenu *)a1,
                           (struct IContextMenu *)punk,
                           String,
                           hMenu,
                           v24);
        if ( VerbByMenuText >= 0 )
        {
          if ( VerbByMenuText )
          {
            CommandStringVerb = -2147467259;
            goto LABEL_22;
          }
          CopyInvokeInfo(&v25, a2);
          v25.lpVerb = (LPCSTR)(unsigned __int16)(LOWORD(v24[0]) - 1);
          goto LABEL_38;
        }
      }
      CommandStringVerb = ContextMenu_GetCommandStringVerb((struct IContextMenu *)(a1 + 16), lpVerb_low, pwszSrc, 64);
      if ( CommandStringVerb >= 0 )
      {
        CommandStringVerb = -2147467259;
        if ( pwszSrc[0] )
        {
          MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(hMenu, (struct IContextMenu *)punk, 1u, pwszSrc);
          if ( MenuIndexForCanonicalVerb != -1 && (GetMenuState(hMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
          {
            CopyInvokeInfo(&v25, a2);
            SHUnicodeToAnsi(pwszSrc, pszDst, 64);
            v25.lpVerb = pszDst;
            v25.lpVerbW = pwszSrc;
LABEL_38:
            v13 = &v25;
            goto LABEL_21;
          }
        }
      }
    }
LABEL_22:
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(hMenu);
    if ( v19 && v20 == 1 )
      CommandStringVerb = CDefFolderMenu::_HandlePartialSelectionInvoke(a1, a2, 0LL);
    goto LABEL_23;
  }
LABEL_24:
  SafeRelease<IBindCtx>(&v23);
  return (unsigned int)CommandStringVerb;
}
