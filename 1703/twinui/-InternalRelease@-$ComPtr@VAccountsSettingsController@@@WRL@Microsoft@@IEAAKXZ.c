/*
 * XREFs of ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804ECD34
 * Callers:
 *     ??1SettingsUI@@UEAA@XZ @ 0x1803E0184 (--1SettingsUI@@UEAA@XZ.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1803E07D8 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x1803E36AC (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1803E3C80 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180406584 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_ECRunningShareSink@@UEAAPEAXI@Z @ 0x180406710 (--_ECRunningShareSink@@UEAAPEAXI@Z.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1804079D0 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180407AE0 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x180407D30 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x180407FA0 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ??_G?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_178fd8942c42dbc7b41f9575c8647dd0_@@$00$0?0@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18040E280 (--_G-$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_178fd8942c42dbc7b41f9575c8647d.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804117F0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180411EE8 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??_E?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804C4DD0 (--_E-$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAA.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x1804C5274 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x1804EC32C (--1PermissionsUI@@UEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1804ECB58 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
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
