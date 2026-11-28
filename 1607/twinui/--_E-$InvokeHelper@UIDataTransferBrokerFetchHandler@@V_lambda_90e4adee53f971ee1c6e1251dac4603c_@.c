/*
 * XREFs of ??_E?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@$0A@@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804F73C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_90e4adee53f971ee1c6e1251dac4603c_,0>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
