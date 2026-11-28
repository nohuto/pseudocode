/*
 * XREFs of ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1801C67E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800530B0 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x1801CF754 (-_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z.c)
 */

__int64 __fastcall CDefView::OnInvokeTryHarder(CDefView *this, IUnknown *a2)
{
  CDefView *v2; // rdi
  CDefView *v3; // rbx

  v2 = (CDefView *)((char *)this - 328);
  v3 = this;
  CDefView::_CancelTryHarderInvoke((CDefView *)((char *)this - 328));
  IUnknown_Set((IUnknown **)v3 + 87, a2);
  LODWORD(v3) = ((__int64 (__fastcall *)(IUnknown *, _QWORD))a2->lpVtbl[2].Release)(a2, *((_QWORD *)v3 - 23));
  CDefView::_FireTryHarderScopeSQM(v2, (struct ITryHarderItem *)a2);
  return (unsigned int)v3;
}
