/*
 * XREFs of ?SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ADD28
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::SetDownloadLatestSettingsCompletionEvent(
        wil::details **this,
        void *a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D36E, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(this[50], a2);
}
