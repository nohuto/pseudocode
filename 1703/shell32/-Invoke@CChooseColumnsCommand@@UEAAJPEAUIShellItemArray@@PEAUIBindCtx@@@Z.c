/*
 * XREFs of ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0B30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C1ACC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     DoCustomizeColumns @ 0x1803BB154 (DoCustomizeColumns.c)
 */

__int64 __fastcall CChooseColumnsCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  GetWindowFromSite(*(this - 1), &phwnd);
  return DoCustomizeColumns(phwnd, *(this - 1));
}
