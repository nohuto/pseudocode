/*
 * XREFs of ?_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ @ 0x1802F37E0
 * Callers:
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x1802F372C (-_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAssocHandlerInvoker::_ClearContextMenu(IUnknown **this)
{
  IUnknown *v2; // rcx

  IUnknown_SetSite(this[4], 0LL);
  v2 = this[4];
  if ( v2 )
  {
    this[4] = 0LL;
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  }
}
