/*
 * XREFs of ?OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18006ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ @ 0x18006AA18 (-_SyncExtent@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18006D7EC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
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
