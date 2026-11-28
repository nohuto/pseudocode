/*
 * XREFs of ?OnNavigateAway@CInfoBarHostModuleInner@@UEAAJXZ @ 0x18009D8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModuleInner::OnNavigateAway(CInfoBarHostModuleInner *this)
{
  DirectUI::Element::DestroyAll((CInfoBarHostModuleInner *)((char *)this - 224), 0);
  return 0LL;
}
