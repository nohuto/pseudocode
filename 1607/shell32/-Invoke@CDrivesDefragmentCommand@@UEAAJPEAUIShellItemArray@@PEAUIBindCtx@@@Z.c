/*
 * XREFs of ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313690
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008F9FC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ShellExecCmdLine @ 0x1802D9D40 (ShellExecCmdLine.c)
 */

__int64 __fastcall CDrivesDefragmentCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rdi
  HWND phwnd; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  v4 = (const WCHAR *)(this + 8);
  if ( *((_WORD *)this + 32) )
  {
    GetWindowFromSite(*(this - 1), &phwnd);
    return (unsigned int)ShellExecCmdLine(phwnd, v4, 0LL, 1, 0, 3u);
  }
  return v3;
}
