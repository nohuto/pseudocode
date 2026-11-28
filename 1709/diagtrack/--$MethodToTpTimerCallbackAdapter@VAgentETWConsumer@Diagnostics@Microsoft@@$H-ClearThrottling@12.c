/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18012BF50
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800511A8 (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXPEAVAgentETWConsumer@23@@Z @ 0x18012BEF8 (--$MethodToTpCallbackAdapterInternal@VAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottling.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::AgentETWConsumer,{private: void Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(void),0}>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::AgentETWConsumer *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::AgentETWConsumer,{private: void Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(void),0}>(a2);
}
