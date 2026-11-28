/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x1800CED70
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800CE57C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x18008F58C (SHGetUIObjectFromFullPIDL.c)
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800CEDF0 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_InvokeCtxMenu(CShellExecute *this)
{
  int v2; // ebx
  struct IContextMenu *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHGetUIObjectFromFullPIDL(
         *((const ITEMIDLIST **)this + 9),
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
