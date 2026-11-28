/*
 * XREFs of ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090188
 * Callers:
 *     ??$MethodToTpCallbackAdapter@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAMA@@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18008CE50 (--$MethodToTpCallbackAdapter@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H--_9123@$B7AAMA@@Utils.c)
 *     ??$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18008CEA0 (--$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@123@QEAA.c)
 *     ??$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18008CEF0 (--$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSynthetic@123@A.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x180086F60 (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_NtStatus(
    (__int64)this,
    0x1C17u,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
    (__int64)a4,
    v4,
    retaddr,
    3,
    0xC00000FD);
}
