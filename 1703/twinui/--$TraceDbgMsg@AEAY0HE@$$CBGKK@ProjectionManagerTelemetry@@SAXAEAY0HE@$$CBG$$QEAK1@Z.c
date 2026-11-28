/*
 * XREFs of ??$TraceDbgMsg@AEAY0HE@$$CBGKK@ProjectionManagerTelemetry@@SAXAEAY0HE@$$CBG$$QEAK1@Z @ 0x1803C2808
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1803C87A4 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800A537C (--1Completer@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800A5BFC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[116],unsigned long,unsigned long>(
        const unsigned __int16 (*<args_1>)[116],
        unsigned int *<args_2>,
        unsigned int *<args_0>)
{
  wil::details::static_lazy<ProjectionManagerTelemetry>::Completer v5; // [rsp+20h] [rbp-10h] BYREF
  const unsigned __int16 *fPending; // [rsp+60h] [rbp+30h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  fPending = (const unsigned __int16 *)<args_1>;
  InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    v5.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180684ED0;
    qword_180684ED0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    v5.m_flags = 0;
    wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v5);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      v5.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180684ED0;
      qword_180684ED0 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      v5.m_flags = 0;
      wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v5);
    }
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)Context,
      L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
      *<args_2>,
      *<args_0>,
      v5.m_pSelf);
  }
}
