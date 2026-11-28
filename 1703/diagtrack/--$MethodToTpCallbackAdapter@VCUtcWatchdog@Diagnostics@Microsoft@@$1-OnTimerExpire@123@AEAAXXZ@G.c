/*
 * XREFs of ??$MethodToTpCallbackAdapter@VCUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000E160
 * Callers:
 *     <none>
 * Callees:
 *     ??$MethodToTpCallbackAdapterInternal@VCUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@General@Utils@Diagnostics@Microsoft@@CAXPEAVCUtcWatchdog@23@@Z @ 0x18000E140 (--$MethodToTpCallbackAdapterInternal@VCUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@A.c)
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DED0C (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CUtcWatchdog,&private: void Microsoft::Diagnostics::CUtcWatchdog::OnTimerExpire(void)>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::CUtcWatchdog *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CUtcWatchdog,&private: void Microsoft::Diagnostics::CUtcWatchdog::OnTimerExpire(void)>(a2);
}
