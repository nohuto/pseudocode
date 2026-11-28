/*
 * XREFs of ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803B37A0
 * Callers:
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803B38B4 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B3C44 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B3DDC (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x1803B400C (-GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B40B0 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1803B430C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B4514 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x1803B37F4 (-Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z.c)
 */

void __fastcall CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
        CImmersiveDebuggerAwareRPCTimeout *this,
        const wchar_t *pszPackageFullName,
        unsigned int dwTimeout)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  this->_hTimer = 0LL;
  this->_dwThreadId = CurrentThreadId;
  this->_fTimedOut = 0;
  this->_hrCancelEnabled = -2147467259;
  CImmersiveDebuggerAwareRPCTimeout::Arm(this, pszPackageFullName, dwTimeout);
}
