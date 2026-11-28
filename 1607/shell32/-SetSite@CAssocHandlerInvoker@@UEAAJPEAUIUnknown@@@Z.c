/*
 * XREFs of ?SetSite@CAssocHandlerInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x1802F1FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocHandlerInvoker::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[4], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
