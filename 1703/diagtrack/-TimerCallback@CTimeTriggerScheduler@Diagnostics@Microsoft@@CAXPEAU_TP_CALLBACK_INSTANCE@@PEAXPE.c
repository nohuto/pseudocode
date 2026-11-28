/*
 * XREFs of ?TimerCallback@CTimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18012E0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D9DC (-ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTimeTriggerScheduler::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::CTimeTriggerScheduler *a2,
        PTP_TIMER a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CTimeTriggerScheduler::ProcessTimeTriggers(a2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x10F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\timetriggerscheduler.cpp",
      v3);
  }
}
