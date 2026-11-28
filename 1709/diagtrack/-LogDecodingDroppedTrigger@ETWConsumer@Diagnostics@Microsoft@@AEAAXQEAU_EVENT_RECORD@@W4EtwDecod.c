/*
 * XREFs of ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXQEAU_EVENT_RECORD@@W4EtwDecodingFailureSite@23@J@Z @ 0x18012495C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$244 @ 0x180123358 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$244.c)
 * Callees:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@W4EtwDecodingFailureSite@23@JPEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801249D8 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@W4EtwDecodingFailure.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CCB0 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(__int64 a1, TraceLogging *a2)
{
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
  return Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(a2, a1 + 1640, a1 + 1744, (int)a1 + 1752);
}
