/*
 * XREFs of ??$MethodToTpCallbackAdapter@VCAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801594A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DED0C (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VCAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@CAXPEAVCAgentETWConsumer@23@@Z @ 0x1801594E0 (--$MethodToTpCallbackAdapterInternal@VCAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottlin.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CAgentETWConsumer,{private: void Microsoft::Diagnostics::CAgentETWConsumer::ClearThrottling(void),0}>(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CAgentETWConsumer,{private: void Microsoft::Diagnostics::CAgentETWConsumer::ClearThrottling(void),0}>(a2);
}
