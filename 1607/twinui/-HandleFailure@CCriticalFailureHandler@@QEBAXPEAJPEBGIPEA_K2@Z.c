/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180574DC0
 * Callers:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ @ 0x180574F60 (-Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ.c)
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x180574FE8 (-ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x18057511C (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x1805752D0 (-_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x1805753CC (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 */

void __fastcall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        int *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  bool v8; // r14
  wil::TraceLoggingProvider *v9; // rax
  CCriticalFailureHandler *v10; // rcx
  CCriticalFailureTelemetry *v11; // rcx
  CCriticalFailureHandler *v12; // rcx

  if ( qword_18077CE40 )
    qword_18077CE40((unsigned int)*a2, a3, a4);
  v8 = CCriticalFailureHandler::_MatchesPreviousFailure(this, *a2, a3, a4, a5, 0LL);
  v9 = CCriticalFailureTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    CCriticalFailureTelemetry::Instance();
    CCriticalFailureTelemetry::ReportFailure_(v11, *a2, a3, a4, a5, 0LL, v8);
  }
  if ( !v8 || IsDebuggerPresent() )
  {
    CCriticalFailureHandler::_RecordFailure(v10, *a2, a3, a4, a5, 0LL);
    CCriticalFailureHandler::_RaiseFailFastException(v12, *a2, a5, 0LL);
  }
  else if ( qword_18077CE48 )
  {
    qword_18077CE48((unsigned int)*a2, a3, a4);
  }
  *a2 = -2144862209;
}
