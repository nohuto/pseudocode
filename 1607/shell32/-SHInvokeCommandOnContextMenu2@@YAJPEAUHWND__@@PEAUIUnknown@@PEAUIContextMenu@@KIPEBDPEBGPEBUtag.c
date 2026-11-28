/*
 * XREFs of ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x18018C214
 * Callers:
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x18018C050 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D4CB0 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x18017CC6C (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHInvokeCommandOnContextMenu2(
        HWND a1,
        struct IUnknown *a2,
        IUnknown *a3,
        int a4,
        unsigned int a5,
        const char *psz,
        const unsigned __int16 *pwszSrc,
        const struct tagPOINT *a8)
{
  const CHAR *v9; // r14
  HMENU PopupMenu; // r12
  unsigned int v12; // ecx
  HRESULT (__stdcall *QueryInterface)(IContextMenu *, HMENU, UINT, UINT, UINT, UINT); // rax
  int ContextMenu; // eax
  unsigned int v15; // ebx
  UINT MenuDefaultItem; // eax
  int v17; // ecx
  DWORD v18; // ecx
  int v19; // eax
  const CHAR *lpDirectory; // rcx
  HRESULT (__stdcall *AddRef)(IContextMenu *, CMINVOKECOMMANDINFO *); // rax
  unsigned int v22; // eax
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  struct _CMINVOKECOMMANDINFO v27; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v28; // [rsp+A0h] [rbp-60h]
  const unsigned __int16 *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  CHAR pszDst[272]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = psz;
  PopupMenu = CreatePopupMenu();
  if ( !PopupMenu )
    return (unsigned int)-2147024882;
  if ( a2 )
    IUnknown_SetSite(a3, a2);
  pv = 0LL;
  if ( psz )
  {
    if ( SHStrDupA(psz, (LPWSTR *)&pv) >= 0 )
      IContextMenu_SetInvokeVerbs((struct IContextMenu *)a3, (const unsigned __int16 *const *)&pv, 1u);
    v12 = a5 | 0x800;
  }
  else
  {
    v12 = a5 | 1;
  }
  QueryInterface = (HRESULT (__stdcall *)(IContextMenu *, HMENU, UINT, UINT, UINT, UINT))a3->lpVtbl[1].QueryInterface;
  if ( (char *)QueryInterface == (char *)CDefFolderMenu::QueryContextMenu )
    ContextMenu = CDefFolderMenu::QueryContextMenu((CDefFolderMenu *)a3, (__int64)PopupMenu, 0, 1u, 0x7FFFu, v12);
  else
    ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64))QueryInterface)(a3, PopupMenu, 0LL, 1LL);
  v15 = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    if ( psz )
      goto LABEL_12;
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    if ( MenuDefaultItem != -1 )
    {
      v9 = (const CHAR *)(unsigned __int16)(MenuDefaultItem - 1);
LABEL_12:
      v27.cbSize = 104;
      memset_0(&v27.fMask, 0, 0x64uLL);
      if ( pv || pwszSrc )
        v17 = 0x4000;
      else
        v17 = 0;
      v18 = a4 | v17;
      v28 = pv;
      v27.fMask = v18;
      v27.hwnd = a1;
      v27.lpVerb = v9;
      v27.nShow = 1;
      v29 = pwszSrc;
      if ( a8 )
      {
        v30 = (__int64)*a8;
        v27.fMask = v18 | 0x20000000;
      }
      if ( pwszSrc )
      {
        v19 = SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        lpDirectory = pszDst;
        if ( v19 < 0 )
          lpDirectory = v27.lpDirectory;
        v27.lpDirectory = lpDirectory;
      }
      AddRef = (HRESULT (__stdcall *)(IContextMenu *, CMINVOKECOMMANDINFO *))a3->lpVtbl[1].AddRef;
      if ( (char *)AddRef == (char *)CDefFolderMenu::InvokeCommand )
        v22 = CDefFolderMenu::InvokeCommand((CDefFolderMenu *)a3, &v27);
      else
        v22 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFO *))AddRef)(a3, &v27);
      v15 = v22;
      goto LABEL_24;
    }
    v15 = -2147467259;
  }
LABEL_24:
  if ( a2 )
    IUnknown_SetSite(a3, 0LL);
  CoTaskMemFree(pv);
  DestroyMenu(PopupMenu);
  return v15;
}
