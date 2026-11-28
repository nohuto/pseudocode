/*
 * XREFs of ?ClearThrottling@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D384
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXPEAVAgentETWConsumer@23@@Z @ 0x18012BEF8 (--$MethodToTpCallbackAdapterInternal@VAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottling.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 8008));
}
