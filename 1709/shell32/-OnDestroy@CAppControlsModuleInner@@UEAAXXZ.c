/*
 * XREFs of ?OnDestroy@CAppControlsModuleInner@@UEAAXXZ @ 0x1800F7AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CAppControlsModuleInner::OnDestroy(ElementWrapper **this)
{
  DirectUI::Element::RemoveListener(
    (DirectUI::Element *)this,
    (struct DirectUI::IElementListener *)((unsigned __int64)(this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SafeRelease<IUnknown>(this + 25);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
}
