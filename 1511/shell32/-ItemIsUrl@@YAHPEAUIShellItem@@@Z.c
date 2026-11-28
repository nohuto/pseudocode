/*
 * XREFs of ?ItemIsUrl@@YAHPEAUIShellItem@@@Z @ 0x18028F664
 * Callers:
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18020CBA0 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ItemIsUrl(struct IShellItem *a1)
{
  unsigned int IsURLW; // esi
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsURLW = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147647488LL,
         &pszPath) >= 0 )
  {
    IsURLW = PathIsURLW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsURLW;
}
