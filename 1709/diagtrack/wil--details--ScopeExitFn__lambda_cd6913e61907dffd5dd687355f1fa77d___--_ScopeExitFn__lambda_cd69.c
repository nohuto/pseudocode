/*
 * XREFs of wil::details::ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___::_ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___ @ 0x18007C694
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D1E4 (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UD.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x18007D7FD (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x1800813A7 (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A955C (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___::_ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB48, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(xmmword_18026EB48);
  }
}
