/*
 * XREFs of ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803F5FBC
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803F6490 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803F6B90 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x1803F61FC (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x1803F682C (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const wchar_t **<args_0>,
        unsigned int *<args_1>)
{
  _DWORD *v4; // rdx
  SoftLandingTelemetry *v5; // rcx
  wil::details::static_lazy<SoftLandingTelemetry>::Completer v6; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v6.m_pSelf = (wil::details::static_lazy<SoftLandingTelemetry> *)&`SoftLandingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636118;
    qword_180636118 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
    v6.m_flags = 0;
    wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(&v6);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v4 && *v4 )
  {
    InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v6.m_pSelf = (wil::details::static_lazy<SoftLandingTelemetry> *)&`SoftLandingTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636118;
      qword_180636118 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
      v6.m_flags = 0;
      wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(&v6);
    }
    SoftLandingTelemetry::CourtesyEngineBlocked_(v5, *<args_0>, *<args_1>);
  }
}
