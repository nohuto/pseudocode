/*
 * XREFs of ?SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FA69C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::SetDownloadLatestSettingsCompletionEvent(
        wil::details **this,
        void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    TlgWrite(v3, &unk_1801CC9CB, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(this[50], a2);
}
