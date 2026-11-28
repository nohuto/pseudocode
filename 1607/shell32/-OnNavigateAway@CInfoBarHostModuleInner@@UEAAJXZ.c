/*
 * XREFs of ?OnNavigateAway@CInfoBarHostModuleInner@@UEAAJXZ @ 0x18009D0B0
 * Callers:
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180110120 (-DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModuleInner::OnNavigateAway(CInfoBarHostModuleInner *this)
{
  DirectUI::Element::DestroyAll((CInfoBarHostModuleInner *)((char *)this - 224), 0);
  return 0LL;
}
