/*
 * XREFs of ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x18054A7BC
 * Callers:
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x1805493B8 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFusionDialogBoxParam @ 0x18014B470 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180549554 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CSFToolbar::_OnRename(IUnknown *punk, const struct tagPOINT *a2, unsigned int a3)
{
  unsigned int v5; // edi
  ITEMIDLIST *v6; // r14
  struct IUnknownVtbl *v7; // rax
  int v8; // r12d
  HWND Parent; // rax
  BOOL v10; // r15d
  struct IUnknownVtbl *lpVtbl; // r8
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v16[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct IUnknownVtbl *v17; // [rsp+70h] [rbp-90h]
  ITEMIDLIST *v18; // [rsp+78h] [rbp-88h]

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
    v8 = IUnknown_EnableModeless(ppvOut, 0LL);
    phwnd = 0LL;
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    Parent = phwnd;
    v10 = 0;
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
        LOBYTE(v10) = !EnableWindow(Parent, 0);
    }
    lpVtbl = punk[45].lpVtbl;
    v17 = punk[27].lpVtbl;
    v18 = v6;
    if ( (unsigned int)SHFusionDialogBoxParam(
                         g_hinst,
                         (LPCWSTR)0x2000,
                         (HWND)lpVtbl,
                         (DLGPROC)CRenameDialog::s_DlgProc,
                         (LPARAM)v16) == 1 )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl[5].Release)(punk);
    if ( phwnd )
      EnableWindow(phwnd, v10);
    if ( v8 >= 0 )
      IUnknown_EnableModeless(ppvOut, 1LL);
    SafeRelease<IUnknown>((CRecycleBinManager **)&ppvOut);
    SafeRelease<IUnknown>((CRecycleBinManager **)ppv);
    CoTaskMemFree(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
