/*
 * XREFs of ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800428D8
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$1715 @ 0x180090B9C (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--catch$1715.c)
 * Callees:
 *     ?IncreaseDroppedOnDecodingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800037D8 (-IncreaseDroppedOnDecodingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@6@@Z @ 0x180066824 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
        Microsoft::Diagnostics::CHeartBeat **this,
        const struct _GUID *a2)
{
  int v2; // edi
  int v3; // ebx
  int v4; // edx

  v2 = (int)a2;
  v3 = (int)this;
  Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnDecodingCounter(this[2]);
  Microsoft::Diagnostics::CETWConsumer::LogDroppedTrigger(v2, v4, v3 + 1336, v3 + 1440, v3 + 1448);
}
