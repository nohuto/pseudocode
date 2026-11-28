/*
 * XREFs of ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x1803C0DA0
 * Callers:
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1803C3F64 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800A537C (--1Completer@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800A5BFC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
        const wchar_t *<args_0>,
        IImmersiveApplication **<args_1>,
        bool *<args_2>)
{
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  wil::details::static_lazy<ProjectionManagerTelemetry>::Completer v7; // [rsp+28h] [rbp-18h] BYREF
  int fPending; // [rsp+88h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180684ED0;
    qword_180684ED0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    v7.m_flags = 0;
    wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v7);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v7.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180684ED0;
      qword_180684ED0 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      v7.m_flags = 0;
      wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v7);
    }
    ProjectionManagerTelemetry::TraceDbgMsg_((ProjectionManagerTelemetry *)Context, <args_0>, *<args_1>, *<args_2>);
  }
}
