/*
 * XREFs of ?OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800A0440
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ @ 0x1800A04D4 (-_SyncExtent@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CProperTreeModuleInner::OnPropertyChanged(
        CProperTreeModuleInner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
    CProperTreeModuleInner::_SyncExtent(this);
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
