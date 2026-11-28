/*
 * XREFs of ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x1801DC7B0
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801DF5C0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801E248C (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::OnCancel(CAutoPlayHandlerChooser *this, __int64 __formal)
{
  HWND v3; // rax
  HWND v4; // rax

  v3 = (HWND)((__int64 (__fastcall *)(CAutoPlayHandlerChooser *, __int64))this->GetMainWindow)(this, __formal);
  ShowWindow(v3, 0);
  v4 = this->GetMainWindow(this);
  return DestroyWindow(v4);
}
