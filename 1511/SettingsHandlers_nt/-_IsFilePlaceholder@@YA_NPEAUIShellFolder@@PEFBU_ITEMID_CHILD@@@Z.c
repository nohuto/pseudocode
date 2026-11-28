/*
 * XREFs of ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180209514
 * Callers:
 *     GetRealIDL @ 0x180209588 (GetRealIDL.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18020948C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 */

bool __fastcall _IsFilePlaceholder(IShellFolder *psfParent, LPCITEMIDLIST pidl)
{
  bool IsFilePlaceholder; // si
  struct IShellItem *v4; // [rsp+50h] [rbp+18h] BYREF

  IsFilePlaceholder = 0;
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v4) >= 0 )
  {
    IsFilePlaceholder = IShellItem_IsFilePlaceholder(v4);
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return IsFilePlaceholder;
}
