/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ @ 0x18012EDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CPropertyValue **this)
{
  SafeRelease<IUnknown>(this + 24);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
}
