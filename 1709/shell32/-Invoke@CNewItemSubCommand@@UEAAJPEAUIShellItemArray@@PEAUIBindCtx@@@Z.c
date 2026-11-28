/*
 * XREFs of ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180433EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::Invoke(struct IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(*(this - 1), 0LL, 4u, (__int64)this + 532);
}
