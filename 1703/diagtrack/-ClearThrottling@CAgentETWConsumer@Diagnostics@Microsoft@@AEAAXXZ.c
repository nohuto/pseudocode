/*
 * XREFs of ?ClearThrottling@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159F24
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VCAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@CAXPEAVCAgentETWConsumer@23@@Z @ 0x1801594E0 (--$MethodToTpCallbackAdapterInternal@VCAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottlin.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAgentETWConsumer::ClearThrottling(
        Microsoft::Diagnostics::CAgentETWConsumer *this)
{
  Microsoft::Diagnostics::CThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 7504));
}
