/*
 * XREFs of ?EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000D140
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C790 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::EventTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::CSystemStateManager *a2,
        PTP_TIMER a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CSystemStateManager::ProcessConditionalTimers(a2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x366,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v3);
  }
}
