/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x18004CCB0
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004C3C0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x18002B3E0 (SHGetUIObjectFromFullPIDL.c)
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18004CD2C (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_InvokeCtxMenu(CShellExecute *this)
{
  int v2; // ebx
  struct IContextMenu *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHGetUIObjectFromFullPIDL(
         *((LPCITEMIDLIST *)this + 9),
         *((_QWORD *)this + 16),
         (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
         &v4);
  if ( v2 >= 0 )
  {
    v2 = CShellExecute::_InvokeInProcExec(this, v4);
    ((void (__fastcall *)(struct IContextMenu *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)v2;
}
