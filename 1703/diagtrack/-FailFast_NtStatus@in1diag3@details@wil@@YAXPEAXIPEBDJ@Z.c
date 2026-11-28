/*
 * XREFs of ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DED0C
 * Callers:
 *     ??$MethodToTpCallbackAdapter@VCUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000E160 (--$MethodToTpCallbackAdapter@VCUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAAXXZ@G.c)
 *     ??$MethodToTpCallbackAdapter@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAIA@@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800DA8E0 (--$MethodToTpCallbackAdapter@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H--_9123@$B7AAIA@@Gener.c)
 *     ??$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800DA920 (--$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@123@QEAA.c)
 *     ??$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800DA960 (--$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSynthetic@123@A.c)
 *     ??$MethodToTpCallbackAdapter@VCAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801594A0 (--$MethodToTpCallbackAdapter@VCAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottling@123@AE.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800D2E8C (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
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
    0x221u,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
    (__int64)a4,
    v4,
    retaddr,
    3u,
    0xC00000FD);
}
