/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ @ 0x18013DF30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CRecycleBinManager **this)
{
  SafeRelease<IUnknown>(this + 24);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
}
