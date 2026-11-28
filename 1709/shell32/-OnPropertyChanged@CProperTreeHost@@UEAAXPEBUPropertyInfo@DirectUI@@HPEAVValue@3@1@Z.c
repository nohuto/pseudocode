/*
 * XREFs of ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18006D210
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18006C974 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18006D7EC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CProperTreeHost::OnPropertyChanged(
        struct IShellItem **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
    CProperTreeHost::_EnsureRootsInitialized(this);
  DirectUI::HWNDHost::OnPropertyChanged((DirectUI::HWNDHost *)this, a2, a3, a4, a5);
}
