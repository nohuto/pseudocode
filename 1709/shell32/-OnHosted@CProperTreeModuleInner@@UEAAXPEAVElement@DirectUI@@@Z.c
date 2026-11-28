/*
 * XREFs of ?OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18006AB90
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
