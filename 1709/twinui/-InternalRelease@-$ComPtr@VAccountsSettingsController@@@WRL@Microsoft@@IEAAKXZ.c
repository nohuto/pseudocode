/*
 * XREFs of ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720
 * Callers:
 *     ??1SettingsUI@@UEAA@XZ @ 0x1803AAA5C (--1SettingsUI@@UEAA@XZ.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1803AB0A8 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x1803ADFFC (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1803AE5C0 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803D0E24 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_ECRunningShareSink@@UEAAPEAXI@Z @ 0x1803D0F70 (--_ECRunningShareSink@@UEAAPEAXI@Z.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803D2200 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803D2310 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x1803D2560 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x1803D27D0 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ??_E?$DelegateInvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_d8acf1bbd7fffb589cca011bb596e1d0_@@$0?0$$V@?$DelegateArgTraits@P8IDataTransferBrokerFetchHandler@@EAAJXZ@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803D8CD0 (--_E-$DelegateInvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_d8acf1bbd7fffb589cca011bb5.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803DC260 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803DC990 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18048E5B0 (--_E-$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAA.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x18048EA54 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x1804B02CC (--1PermissionsUI@@UEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1804B0AF8 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(
        Microsoft::WRL::ComPtr<PermissionsController> *this)
{
  PermissionsController *ptr; // rdx
  __int64 result; // rax

  ptr = this->ptr_;
  result = 0LL;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return CSafeElementProxy::Release(ptr);
  }
  return result;
}
