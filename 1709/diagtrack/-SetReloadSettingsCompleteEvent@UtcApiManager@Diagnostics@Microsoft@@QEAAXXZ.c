/*
 * XREFs of ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A955C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___::_ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___ @ 0x18007C694 (wil--details--ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___--_ScopeExitFn__lambda_cd69.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081168 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(wil::details **this, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v3, &unk_1801E37A6, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(this[61], a2);
}
