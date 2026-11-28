/*
 * XREFs of ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x180017EC8
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180016770 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z @ 0x180018EBC (-EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(RAW_INPUT_TYPE *<args_0>)
{
  _DWORD *v2; // rdx
  EdgeTelemetry *v3; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v4; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180635E80;
    qword_180635E80 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    v4.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
  }
  v2 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v2 && *v2 )
  {
    InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v4.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180635E80;
      qword_180635E80 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      v4.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
    }
    EdgeTelemetry::EdgeUiInvokeTaskbar_(v3, *<args_0>);
  }
}
