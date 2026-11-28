/*
 * XREFs of ?OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180113080
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ @ 0x180112B78 (-_SyncExtent@CProperTreeModuleInner@@AEAAXXZ.c)
 */

void __fastcall CProperTreeModuleInner::OnPropertyChanged(
        CProperTreeModuleInner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    CProperTreeModuleInner::_SyncExtent(this);
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
