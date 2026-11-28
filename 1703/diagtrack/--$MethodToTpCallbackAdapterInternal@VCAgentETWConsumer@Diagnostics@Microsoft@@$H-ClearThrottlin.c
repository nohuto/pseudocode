/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VCAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@CAXPEAVCAgentETWConsumer@23@@Z @ 0x1801594E0
 * Callers:
 *     ??$MethodToTpCallbackAdapter@VCAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801594A0 (--$MethodToTpCallbackAdapter@VCAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottling@123@AE.c)
 * Callees:
 *     ?ClearThrottling@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159F24 (-ClearThrottling@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CAgentETWConsumer,{private: void Microsoft::Diagnostics::CAgentETWConsumer::ClearThrottling(void),0}>(
        Microsoft::Diagnostics::CAgentETWConsumer *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CAgentETWConsumer::ClearThrottling(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x25E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      v1);
  }
}
