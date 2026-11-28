/*
 * XREFs of ?PopulateTelemetryEventMessageData@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@@Z @ 0x1801556E8
 * Callers:
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180030F00 (-GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@V-$basic_strin.c)
 *     ?SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x180040888 (-SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$basic_string@GU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::CETWTriggerInst::PopulateTelemetryEventMessageData(
        Microsoft::Diagnostics::CETWTriggerInst *this,
        struct Microsoft::Diagnostics::AgentTelemetryEventMessage *a2)
{
  __int64 *ProviderGroupName; // rax
  char v5; // al
  char v6; // cl
  char v7; // al
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  *((_BYTE *)this + 297) = *(_BYTE *)a2;
  *((_BYTE *)this + 296) = *((_BYTE *)a2 + 1);
  *((_QWORD *)this + 65) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 73) = *((_QWORD *)a2 + 2);
  *((_OWORD *)this + 8) = *(_OWORD *)((char *)a2 + 24);
  ProviderGroupName = Microsoft::Diagnostics::CSettingsManager::GetProviderGroupName(
                        (__int64)xmmword_18024C4B0,
                        v8,
                        (char *)a2 + 24);
  Microsoft::Diagnostics::ITriggerInst::SetGroupName((__int64)this, ProviderGroupName);
  *((_BYTE *)this + 529) = *((_BYTE *)a2 + 56);
  *((_DWORD *)this + 142) = *((_DWORD *)a2 + 15);
  *((_BYTE *)this + 120) ^= (*((_BYTE *)a2 + 65) ^ *((_BYTE *)this + 120)) & 1;
  v5 = *((_BYTE *)this + 120) ^ (*((_BYTE *)this + 120) ^ *((_BYTE *)a2 + 65)) & 2;
  *((_BYTE *)this + 120) = v5;
  v6 = v5 ^ (v5 ^ *((_BYTE *)a2 + 65)) & 4;
  *((_BYTE *)this + 120) = v6;
  v7 = v6 ^ (v6 ^ (8 * *((_BYTE *)a2 + 65))) & 0x40;
  *((_BYTE *)this + 120) = v7;
  *((_BYTE *)this + 120) = (8 * *((_BYTE *)a2 + 65)) ^ (v7 ^ (8 * *((_BYTE *)a2 + 65))) & 0x7F;
  *((_BYTE *)this + 72) = *((_BYTE *)a2 + 64);
}
