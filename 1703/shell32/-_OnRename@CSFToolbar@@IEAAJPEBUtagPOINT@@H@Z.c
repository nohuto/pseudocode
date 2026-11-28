/*
 * XREFs of ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x18049D0D4
 * Callers:
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x18049BE2C (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHFusionDialogBoxParam @ 0x1800EEBFC (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x18049BF9C (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CSFToolbar::_OnRename(IUnknown *punk, const struct tagPOINT *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  ITEMIDLIST *v6; // rsi
  struct IUnknownVtbl *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r15d
  HWND Parent; // rax
  BOOL v12; // r14d
  struct IUnknownVtbl *lpVtbl; // r8
  __int64 v14; // r8
  __int64 v15; // r9
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM v20[70]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v6 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)punk, a3, 0LL);
  if ( v6 )
  {
    v7 = (struct IUnknownVtbl *)((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[12].Release)(punk);
    punk[45].lpVtbl = v7;
    SetWindowPos((HWND)v7, 0LL, a2->x, a2->y, 0, 0, 0x15u);
    ppv[0] = 0LL;
    ppvOut = 0LL;
    IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    IUnknown_QueryService(
      (IUnknown *)ppv[0],
      (const GUID *const)&SID_STopLevelBrowser,
      &GUID_00000000_0000_0000_c000_000000000046,
      &ppvOut);
    v10 = IUnknown_EnableModeless(ppvOut, 0LL, v8, v9);
    phwnd = 0LL;
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    Parent = phwnd;
    v12 = 0;
    if ( phwnd )
    {
      while ( (GetWindowLongW(Parent, -16) & 0x40000000) != 0 )
      {
        Parent = GetParent(phwnd);
        phwnd = Parent;
        if ( !Parent )
          goto LABEL_7;
      }
      Parent = phwnd;
LABEL_7:
      if ( Parent )
        LOBYTE(v12) = !EnableWindow(Parent, 0);
    }
    lpVtbl = punk[45].lpVtbl;
    v20[2] = (LPARAM)punk[27].lpVtbl;
    v20[3] = (LPARAM)v6;
    if ( (unsigned int)SHFusionDialogBoxParam(
                         g_hinst,
                         (LPCWSTR)0x2000,
                         (HWND)lpVtbl,
                         (DLGPROC)CRenameDialog::s_DlgProc,
                         (LPARAM)v20) == 1 )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl[5].Release)(punk);
    if ( phwnd )
      EnableWindow(phwnd, v12);
    if ( v10 >= 0 )
      IUnknown_EnableModeless(ppvOut, 1LL, v14, v15);
    SafeRelease<IShellItemArray>((__int64 *)&ppvOut);
    SafeRelease<IShellItemArray>((__int64 *)ppv);
    CoTaskMemFree(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
