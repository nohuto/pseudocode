/*
 * XREFs of ?GetApplicationView@SwitchItem@@UEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800CFDE0
 * Callers:
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800CF220 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IApplicationView> *__fastcall SwitchItem::GetApplicationView(
        SwitchItem *this,
        Microsoft::WRL::ComPtr<IApplicationView> *result)
{
  wchar_t *pszStringData; // rcx

  pszStringData = this->_propTitle._pProp._pszStringData;
  result->ptr_ = (IApplicationView *)pszStringData;
  if ( pszStringData )
    (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)pszStringData + 8LL))(pszStringData);
  return result;
}
