/*
 * XREFs of ??$TraceDbgMsg@AEAY0CD@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CD@$$CBGAEAPEBG@Z @ 0x1803C8D88
 * Callers:
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x1803C9064 (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800A537C (--1Completer@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800A5BFC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[35],unsigned short const * &>(
        const unsigned __int16 (*<args_1>)[35],
        const wchar_t **<args_0>)
{
  wil::details::static_lazy<ProjectionManagerTelemetry>::Completer v3; // [rsp+20h] [rbp-10h] BYREF
  const unsigned __int16 *fPending; // [rsp+50h] [rbp+20h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  fPending = (const unsigned __int16 *)<args_1>;
  InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    v3.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180684ED0;
    qword_180684ED0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    v3.m_flags = 0;
    wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v3);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      v3.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180684ED0;
      qword_180684ED0 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      v3.m_flags = 0;
      wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v3);
    }
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)Context,
      L"GetHMONITORFromDeviceId(%ls) begin",
      *<args_0>);
  }
}
