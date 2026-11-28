/*
 * XREFs of ?OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1800A04B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProperTreeModuleInner::OnHosted(CProperTreeModuleInner *this, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnHosted(this, a2);
  CProperTreeModuleInner::_SyncExtent(this);
}
