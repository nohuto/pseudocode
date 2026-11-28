/*
 * XREFs of ?GetApplicationView@SwitchItem@@UEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800EEBD0
 * Callers:
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800EE000 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ?_FindExistingItem@SwitchItemCollection@@AEAA?AV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUIApplicationView@@@Z @ 0x1800F1D14 (-_FindExistingItem@SwitchItemCollection@@AEAA-AV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IApplicationView> *__fastcall SwitchItem::GetApplicationView(
        SwitchItem *this,
        Microsoft::WRL::ComPtr<IApplicationView> *result)
{
  IApplicationView *cchStringData; // rcx

  cchStringData = (IApplicationView *)this->_propTitle._pProp._cchStringData;
  result->ptr_ = cchStringData;
  if ( cchStringData )
    cchStringData->AddRef(cchStringData);
  return result;
}
