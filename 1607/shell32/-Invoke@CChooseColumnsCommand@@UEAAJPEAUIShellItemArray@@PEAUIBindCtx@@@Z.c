/*
 * XREFs of ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180343250
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008F9FC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     DoCustomizeColumns @ 0x18044D6AC (DoCustomizeColumns.c)
 */

__int64 __fastcall CChooseColumnsCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  GetWindowFromSite(*(this - 1), &phwnd);
  return DoCustomizeColumns(phwnd, *(this - 1));
}
