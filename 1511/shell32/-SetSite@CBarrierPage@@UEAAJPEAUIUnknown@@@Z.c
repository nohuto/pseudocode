/*
 * XREFs of ?SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z @ 0x180417E60
 * Callers:
 *     ?SetSite@COfflineMachinePage@@UEAAJPEAUIUnknown@@@Z @ 0x180417E90 (-SetSite@COfflineMachinePage@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBarrierPage::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  return CBarrierPage::_ConnectToBrowser((CBarrierPage *)(this - 25));
}
