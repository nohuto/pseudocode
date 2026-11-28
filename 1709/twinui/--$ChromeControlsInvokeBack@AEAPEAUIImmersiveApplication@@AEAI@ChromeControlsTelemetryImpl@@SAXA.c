/*
 * XREFs of ??$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAI@Z @ 0x18049A1B4
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x1801E02B0 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--Invoke.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18049A3B4 (-ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z.c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack<IImmersiveApplication * &,unsigned int &>(
        IImmersiveApplication **<args_0>,
        unsigned int *<args_1>)
{
  _DWORD *v4; // rdx
  ChromeControlsTelemetryImpl *v5; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v6; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v6.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
    Context = &qword_1806368B8;
    qword_1806368B8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
    v6.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v6);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v4 && *v4 )
  {
    InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v6.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
      Context = &qword_1806368B8;
      qword_1806368B8 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
      v6.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v6);
    }
    ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(v5, *<args_0>, *<args_1>);
  }
}
