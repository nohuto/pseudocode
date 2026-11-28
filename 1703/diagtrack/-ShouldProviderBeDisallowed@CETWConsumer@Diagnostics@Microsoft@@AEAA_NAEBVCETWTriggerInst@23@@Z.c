/*
 * XREFs of ?ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x180042A6C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180039840 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?ContainsETWForwarder@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTriggerInst@23@@Z @ 0x18010ADD4 (-ContainsETWForwarder@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTriggerInst@23@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CETWConsumer::ShouldProviderBeDisallowed(
        Microsoft::Diagnostics::CETWConsumer *this,
        const struct Microsoft::Diagnostics::CETWTriggerInst *a2)
{
  char v2; // bl
  double v5[5]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 1;
  Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(
    (__int64)xmmword_18024C4C8,
    (__int64)v5,
    (__int64)a2,
    1,
    1);
  if ( v5[0] + *((double *)xmmword_18024C4C8 + 67) > 100.0
    || Microsoft::Diagnostics::CScenarioManager::ContainsETWForwarder(xmmword_18024C4C8, a2) )
  {
    return 0;
  }
  return v2;
}
