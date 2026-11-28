/*
 * XREFs of ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x180112AB0
 * Callers:
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180110120 (-DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::OnNavigateAway(CProperTreeModuleInner *this)
{
  return CProperTreeModuleInner::_SaveSettings((CProperTreeModuleInner *)((char *)this - 216));
}
