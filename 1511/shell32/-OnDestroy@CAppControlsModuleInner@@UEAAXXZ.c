/*
 * XREFs of ?OnDestroy@CAppControlsModuleInner@@UEAAXXZ @ 0x18013FEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CAppControlsModuleInner::OnDestroy(CRecycleBinManager **this)
{
  struct DirectUI::IElementListener *v1; // rdx

  v1 = 0LL;
  if ( this )
    v1 = (struct DirectUI::IElementListener *)(this + 24);
  DirectUI::Element::RemoveListener((DirectUI::Element *)this, v1);
  SafeRelease<IUnknown>(this + 25);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
}
