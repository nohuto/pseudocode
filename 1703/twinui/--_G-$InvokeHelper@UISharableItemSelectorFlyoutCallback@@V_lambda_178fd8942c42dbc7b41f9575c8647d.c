/*
 * XREFs of ??_G?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_178fd8942c42dbc7b41f9575c8647dd0_@@$00$0?0@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18040E280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804ECD34 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,<lambda_178fd8942c42dbc7b41f9575c8647dd0>,1,-1> *__fastcall Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_178fd8942c42dbc7b41f9575c8647dd0_,1,-1>::`scalar deleting destructor'(
        Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,<lambda_178fd8942c42dbc7b41f9575c8647dd0>,1,-1> *this,
        char a2)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&this->SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0>);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
