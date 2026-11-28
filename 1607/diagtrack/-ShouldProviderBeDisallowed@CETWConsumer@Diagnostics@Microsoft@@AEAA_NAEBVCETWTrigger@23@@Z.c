/*
 * XREFs of ?ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTrigger@23@@Z @ 0x1800FE0F0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x18002EF10 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?ContainsETWForwarder@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTrigger@23@@Z @ 0x1800B908C (-ContainsETWForwarder@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTrigger@23@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CETWConsumer::ShouldProviderBeDisallowed(
        Microsoft::Diagnostics::CETWConsumer *this,
        const struct Microsoft::Diagnostics::CETWTrigger *a2)
{
  char v3; // bl
  double v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings((__int64)qword_1801CEFA8, (__int64)v5, (__int64)a2, 1);
  if ( v5[0] + *((double *)qword_1801CEFA8 + 62) > 100.0
    || Microsoft::Diagnostics::CScenarioManager::ContainsETWForwarder(qword_1801CEFA8, a2) )
  {
    return 0;
  }
  return v3;
}
