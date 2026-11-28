/*
 * XREFs of ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180267A70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C1ACC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ShellExecCmdLineWithSite @ 0x18022AB58 (ShellExecCmdLineWithSite.c)
 */

__int64 __fastcall CDrivesDefragmentCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 result; // rax
  WCHAR *v4; // rbx
  __int64 v5; // [rsp+28h] [rbp-30h]
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  result = 0LL;
  v4 = (WCHAR *)(this + 8);
  if ( *((_WORD *)this + 32) )
  {
    GetWindowFromSite(*(this - 1), &phwnd);
    return ShellExecCmdLineWithSite(0LL, phwnd, v4, 0LL, 1, v5, 3);
  }
  return result;
}
