/*
 * XREFs of ?EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18001B200
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001D754 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::EventTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::CSystemStateManager *a2,
        PTP_TIMER a3)
{
  wil *v3; // rcx
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CSystemStateManager::ProcessConditionalTimers(a2);
  }
  catch ( ... )
  {
    v4 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x295,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)v4,
      v5);
  }
}
