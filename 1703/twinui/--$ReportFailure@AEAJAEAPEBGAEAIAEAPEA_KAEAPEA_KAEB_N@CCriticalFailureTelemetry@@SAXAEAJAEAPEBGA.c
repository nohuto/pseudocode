/*
 * XREFs of ??$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGAEAIAEAPEA_K3AEB_N@Z @ 0x1804A8654
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804A87D8 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ??1Completer@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ @ 0x1804A8774 (--1Completer@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x1804A88D4 (-ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z.c)
 */

void __fastcall CCriticalFailureTelemetry::ReportFailure<long &,unsigned short const * &,unsigned int &,unsigned __int64 * &,unsigned __int64 * &,bool const &>(
        HRESULT *<args_0>,
        const wchar_t **<args_1>,
        unsigned int *<args_2>,
        unsigned __int64 **<args_3>,
        unsigned __int64 **<args_4>,
        bool *<args_5>)
{
  int fPending; // [rsp+40h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-18h] BYREF
  wil::details::static_lazy<CCriticalFailureTelemetry>::Completer v12; // [rsp+50h] [rbp-10h] BYREF

  InitOnceBeginInitialize(&`CCriticalFailureTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12.m_pSelf = (wil::details::static_lazy<CCriticalFailureTelemetry> *)&`CCriticalFailureTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180685628;
    qword_180685628 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_);
    v12.m_flags = 0;
    wil::details::static_lazy<CCriticalFailureTelemetry>::Completer::~Completer(&v12);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`CCriticalFailureTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v12.m_pSelf = (wil::details::static_lazy<CCriticalFailureTelemetry> *)&`CCriticalFailureTelemetry::Instance'::`2'::wrapper;
      qword_180685628 = (__int64)ImmersiveIconsLogging::`vftable';
      Context = &qword_180685628;
      atexit((int (__fastcall *)())lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_);
      v12.m_flags = 0;
      wil::details::static_lazy<CCriticalFailureTelemetry>::Completer::~Completer(&v12);
    }
    CCriticalFailureTelemetry::ReportFailure_(
      (CCriticalFailureTelemetry *)*<args_4>,
      *<args_0>,
      *<args_1>,
      *<args_2>,
      *<args_3>,
      *<args_4>,
      *<args_5>);
  }
}
