/*
 * XREFs of ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x18006AAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::OnNavigateAway(IPropertyBag **this)
{
  return CProperTreeModuleInner::_SaveSettings(this - 27);
}
