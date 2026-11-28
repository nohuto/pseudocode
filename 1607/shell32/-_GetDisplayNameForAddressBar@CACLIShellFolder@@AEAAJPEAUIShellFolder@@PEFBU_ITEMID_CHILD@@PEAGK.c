/*
 * XREFs of ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1801465B0
 * Callers:
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x180146480 (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CACLIShellFolder::_GetDisplayNameForAddressBar(
        CACLIShellFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v8; // ebx
  const ITEMIDLIST *v9; // rbp
  int result; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-158h] BYREF
  signed __int32 v12; // [rsp+38h] [rbp-150h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-148h] BYREF

  lpVtbl = a2->lpVtbl;
  pidl = a3;
  v12 = 809500672;
  v8 = 49153;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, LPCITEMIDLIST *, signed __int32 *))lpVtbl->GetAttributesOf)(
         a2,
         1LL,
         &pidl,
         &v12) >= 0
    && (((v12 & 0x30000000) != 0) & !_bittest(&v12, 0x16u)) != 0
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
