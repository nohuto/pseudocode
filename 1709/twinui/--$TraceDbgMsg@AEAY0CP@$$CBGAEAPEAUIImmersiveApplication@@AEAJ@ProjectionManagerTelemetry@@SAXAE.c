/*
 * XREFs of ??$TraceDbgMsg@AEAY0CP@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0CP@$$CBGAEAPEAUIImmersiveApplication@@AEAJ@Z @ 0x18038B12C
 * Callers:
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x18038E518 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18001E344 (--1Completer@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18001E3A8 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[47],IImmersiveApplication * &,long &>(
        const unsigned __int16 (*<args_1>)[47],
        IImmersiveApplication **<args_2>,
        HRESULT *<args_0>)
{
  _DWORD *v5; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry>::Completer v6; // [rsp+20h] [rbp-10h] BYREF
  const unsigned __int16 *fPending; // [rsp+60h] [rbp+30h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  fPending = (const unsigned __int16 *)<args_1>;
  InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    v6.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636058;
    qword_180636058 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    v6.m_flags = 0;
    wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v6);
  }
  v5 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v5 && *v5 )
  {
    InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      v6.m_pSelf = (wil::details::static_lazy<ProjectionManagerTelemetry> *)&`ProjectionManagerTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636058;
      qword_180636058 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      v6.m_flags = 0;
      wil::details::static_lazy<ProjectionManagerTelemetry>::Completer::~Completer(&v6);
    }
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)Context,
      L"CProjectingAppList::GetAndRemove(0x%p) hr=0x%x",
      *<args_2>,
      (unsigned int)*<args_0>,
      v6.m_pSelf);
  }
}
