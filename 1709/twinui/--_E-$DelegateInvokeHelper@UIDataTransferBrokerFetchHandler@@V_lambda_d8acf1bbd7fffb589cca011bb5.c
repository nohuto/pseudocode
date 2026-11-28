/*
 * XREFs of ??_E?$DelegateInvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_d8acf1bbd7fffb589cca011bb596e1d0_@@$0?0$$V@?$DelegateArgTraits@P8IDataTransferBrokerFetchHandler@@EAAJXZ@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803D8CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl ISharableItemSelectorFlyoutCallback::*)(unsigned long)>::DelegateInvokeHelper<ISharableItemSelectorFlyoutCallback,<lambda_178fd8942c42dbc7b41f9575c8647dd0>,-1,unsigned long> *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IDataTransferBrokerFetchHandler::*)(void)>::DelegateInvokeHelper<IDataTransferBrokerFetchHandler,_lambda_d8acf1bbd7fffb589cca011bb596e1d0_,-1,>::`vector deleting destructor'(
        Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl ISharableItemSelectorFlyoutCallback::*)(unsigned long)>::DelegateInvokeHelper<ISharableItemSelectorFlyoutCallback,<lambda_178fd8942c42dbc7b41f9575c8647dd0>,-1,unsigned long> *this,
        char a2)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&this->SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0>);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
