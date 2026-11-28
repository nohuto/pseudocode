/*
 * XREFs of ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VCUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@General@Utils@Diagnostics@Microsoft@@CAXPEAVCUtcWatchdog@23@@Z @ 0x18000E140 (--$MethodToTpCallbackAdapterInternal@VCUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@A.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?CheckForActionHangs@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D22C (-CheckForActionHangs@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18000D2B0 (-CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@.c)
 *     ?CheckForScenarioManagerThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D360 (-CheckForScenarioManagerThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForUploaderThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3B4 (-CheckForUploaderThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000D844 (-VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     _lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_::operator() @ 0x18000DD4C (_lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_--operator().c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8 (-ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUtcWatchdog::OnTimerExpire(Microsoft::Diagnostics::CUtcWatchdog *this)
{
  ULONG v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v4[2]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-C8h] BYREF
  char v6; // [rsp+48h] [rbp-B8h]
  __int64 v7; // [rsp+50h] [rbp-B0h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+10F8h] [rbp+FF8h]

  v7 = -2LL;
  memset(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 2168;
  Properties.LogFileNameOffset = 120;
  v4[0] = this;
  v4[1] = &Properties;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___(v5, v4);
  Microsoft::Diagnostics::CUtcWatchdog::VerifyPermanentThreadsNotExited(this, 1);
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 336) )
    Microsoft::Diagnostics::CUtcWatchdog::CheckForScenarioManagerThreadHang(this);
  if ( (*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v3, 0) & 1) != 0
    && !*((_BYTE *)this + 337) )
  {
    v2 = ControlTraceW(0LL, L"Diagtrack-Listener", &Properties, 0);
    if ( v2 )
    {
      Microsoft::Diagnostics::CUtcWatchdog::ReportException(this, v2, 0LL, retaddr);
      goto LABEL_10;
    }
    if ( !TraceLoggingProviderEnabled((TraceLoggingHProvider)&CallbackContext, 0, 0LL) )
      Microsoft::Diagnostics::CUtcWatchdog::ReportException(this, 0x15u, 0LL, retaddr);
  }
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 336) )
  {
    Microsoft::Diagnostics::CUtcWatchdog::CheckForUploaderThreadHang(this);
    Microsoft::Diagnostics::CUtcWatchdog::CheckForEtwIngestionHang(this, &Properties);
    Microsoft::Diagnostics::CUtcWatchdog::CheckForActionHangs(this);
  }
LABEL_10:
  if ( v6 )
  {
    v6 = 0;
    lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_::operator()(v5);
  }
}
