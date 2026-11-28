/*
 * XREFs of ??$TraceDbgMsg@AEAY0LF@$$CBGAEAW4PROJECTION_TASK_TYPE@@AEAPEAUHWND__@@AEAPEAU2@AEAPEBGAEAPEBGAEAPEAUIAsyncCallback@@@ProjectionManagerTelemetry@@SAXAEAY0LF@$$CBGAEAW4PROJECTION_TASK_TYPE@@AEAPEAUHWND__@@2AEAPEBG3AEAPEAUIAsyncCallback@@@Z @ 0x18038D5FC
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x18038DF40 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18001E344 (--1Completer@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18001E3A8 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[181],enum PROJECTION_TASK_TYPE &,HWND__ * &,HWND__ * &,unsigned short const * &,unsigned short const * &,IAsyncCallback * &>(
        const unsigned __int16 (*<args_1>)[181],
        PROJECTION_TASK_TYPE *<args_2>,
        HWND__ **<args_3>,
        HWND__ **<args_4>,
        const wchar_t **<args_5>,
        const wchar_t **<args_6>,
        IAsyncCallback **<args_0>)
{
  _DWORD *v10; // rdx
  LPVOID Context; // [rsp+40h] [rbp-20h] BYREF
  wil::details::static_lazy<ProjectionManagerTelemetry>::Completer v12; // [rsp+48h] [rbp-18h] BYREF
  const unsigned __int16 *fPending; // [rsp+90h] [rbp+30h] BYREF

  fPending = (const unsigned __int16 *)<args_1>;
  InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    v12.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636058;
    qword_180636058 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    v12.m_flags = 0;
    wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v12);
  }
  v10 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v10 && *v10 )
  {
    InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      v12.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636058;
      qword_180636058 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      v12.m_flags = 0;
      wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v12);
    }
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)Context,
      L"CProjectionManager::DoAsyncProjectionTask - called with taskType: %d, hwndTarget: 0x%p, hwndAnchor: 0x%p, pszDispl"
       "ayInstanceId: %ls, pszAEPDeviceIdToDisconnect=%ls, pCallback: 0x%p",
      *(unsigned int *)<args_2>,
      *<args_3>,
      *<args_4>,
      *<args_5>,
      *<args_6>,
      *<args_0>);
  }
}
