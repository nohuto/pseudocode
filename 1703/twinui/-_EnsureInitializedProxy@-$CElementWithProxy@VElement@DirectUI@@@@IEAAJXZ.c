/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180409488
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180409644 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804117F0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x1804C5274 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(
        CElementWithProxy<DirectUI::Element> *this)
{
  if ( this->_hrInit == -2147024875 )
    this->_hrInit = CSafeElementProxy::CreateInstance(this, &this->_pProxy);
  return (unsigned int)this->_hrInit;
}
