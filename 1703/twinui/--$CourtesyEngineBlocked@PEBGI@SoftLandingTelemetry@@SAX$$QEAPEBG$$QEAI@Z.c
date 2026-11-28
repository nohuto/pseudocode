/*
 * XREFs of ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x18042D79C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x18042DEB0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x180433950 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x18042DBF0 (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x18042E200 (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const wchar_t **<args_0>,
        unsigned int *<args_1>)
{
  SoftLandingTelemetry *v4; // rcx
  wil::details::static_lazy<SoftLandingTelemetry>::Completer v5; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5.m_pSelf = (wil::details::static_lazy<SoftLandingTelemetry> *)&`SoftLandingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180684F90;
    qword_180684F90 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
    v5.m_flags = 0;
    wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(&v5);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v5.m_pSelf = (wil::details::static_lazy<SoftLandingTelemetry> *)&`SoftLandingTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180684F90;
      qword_180684F90 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
      v5.m_flags = 0;
      wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(&v5);
    }
    SoftLandingTelemetry::CourtesyEngineBlocked_(v4, *<args_0>, *<args_1>);
  }
}
