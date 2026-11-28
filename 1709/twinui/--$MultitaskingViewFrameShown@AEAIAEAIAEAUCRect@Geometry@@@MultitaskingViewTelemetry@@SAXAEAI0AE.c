/*
 * XREFs of ??$MultitaskingViewFrameShown@AEAIAEAIAEAUCRect@Geometry@@@MultitaskingViewTelemetry@@SAXAEAI0AEAUCRect@Geometry@@@Z @ 0x1800E565C
 * Callers:
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D5460 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?MultitaskingViewFrameShown_@MultitaskingViewTelemetry@@QEBAXIIAEBUCRect@Geometry@@@Z @ 0x1800E5834 (-MultitaskingViewFrameShown_@MultitaskingViewTelemetry@@QEBAXIIAEBUCRect@Geometry@@@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void __fastcall MultitaskingViewTelemetry::MultitaskingViewFrameShown<unsigned int &,unsigned int &,Geometry::CRect &>(
        unsigned int *<args_0>,
        unsigned int *<args_1>,
        Geometry::CRect *<args_2>)
{
  _DWORD *v6; // rdx
  MultitaskingViewTelemetry *v7; // rcx
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v9; // [rsp+28h] [rbp-18h] BYREF
  int fPending; // [rsp+88h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v9.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`MultitaskingViewTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806369C0;
    qword_1806369C0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((void (__fastcall *)())lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
    v9.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v9);
  }
  v6 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v6 && *v6 )
  {
    InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v9.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`MultitaskingViewTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1806369C0;
      qword_1806369C0 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((void (__fastcall *)())lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
      v9.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v9);
    }
    MultitaskingViewTelemetry::MultitaskingViewFrameShown_(v7, *<args_0>, *<args_1>, <args_2>);
  }
}
