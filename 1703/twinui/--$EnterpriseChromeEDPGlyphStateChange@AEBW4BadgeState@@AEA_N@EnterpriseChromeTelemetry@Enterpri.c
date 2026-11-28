/*
 * XREFs of ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x180258924
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x180258DF8 (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18025A170 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x180259BEC (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 */

void __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
        BadgeState *<args_0>,
        bool *<args_1>)
{
  EnterpriseChrome::EnterpriseChromeTelemetry *v4; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v5; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(
    &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v5.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806852D8;
    qword_1806852D8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
    v5.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v5);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(
      &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
      0,
      &fPending,
      &Context);
    if ( fPending )
    {
      v5.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1806852D8;
      qword_1806852D8 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
      v5.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v5);
    }
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v4, *<args_0>, *<args_1>);
  }
}
