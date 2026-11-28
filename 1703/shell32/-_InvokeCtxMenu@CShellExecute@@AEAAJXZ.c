/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x18004B398
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004AB00 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18004B414 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800A557C (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_InvokeCtxMenu(LPCITEMIDLIST *this)
{
  int v2; // ebx
  struct IContextMenu *v4; // [rsp+20h] [rbp-18h]

  v2 = SHGetUIObjectFromFullPIDL(this[9]);
  if ( v2 >= 0 )
  {
    v2 = CShellExecute::_InvokeInProcExec((CShellExecute *)this, v4);
    ((void (__fastcall *)())v4->lpVtbl->Release)();
  }
  return (unsigned int)v2;
}
