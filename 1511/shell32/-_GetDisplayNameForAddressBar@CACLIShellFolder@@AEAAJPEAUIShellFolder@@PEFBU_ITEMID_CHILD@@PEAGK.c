/*
 * XREFs of ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x180133794
 * Callers:
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1801336C8 (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall CACLIShellFolder::_GetDisplayNameForAddressBar(
        CACLIShellFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v8; // edi
  const ITEMIDLIST *v9; // rbp
  int result; // eax
  STRRET pstr; // [rsp+30h] [rbp-158h] BYREF
  LPCITEMIDLIST pidl; // [rsp+140h] [rbp-48h] BYREF
  signed __int32 v13; // [rsp+148h] [rbp-40h] BYREF

  pidl = a3;
  lpVtbl = a2->lpVtbl;
  v13 = 809500672;
  v8 = 49153;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, LPCITEMIDLIST *, signed __int32 *))lpVtbl->GetAttributesOf)(
         a2,
         1LL,
         &pidl,
         &v13) >= 0
    && (((v13 & 0x30000000) != 0) & !_bittest(&v13, 0x16u)) != 0
    && (*((_BYTE *)this + 628) & 0x40) != 0 )
  {
    v8 = 16385;
  }
  v9 = pidl;
  *a4 = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))a2->lpVtbl->GetDisplayNameOf)(
         a2,
         v9,
         v8,
         &pstr) < 0
    || (result = StrRetToBufW(&pstr, v9, a4, 0x104u), result < 0) )
  {
    result = DisplayNameOfW(
               (CControlPanelCategoryFolder *)a2,
               (const struct _ITEMID_CHILD *)pidl,
               v8 & 0xFFFFBFFF,
               a4,
               0x104u);
    if ( result < 0 )
      return DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)pidl, 1LL, a4, 0x104u);
  }
  return result;
}
