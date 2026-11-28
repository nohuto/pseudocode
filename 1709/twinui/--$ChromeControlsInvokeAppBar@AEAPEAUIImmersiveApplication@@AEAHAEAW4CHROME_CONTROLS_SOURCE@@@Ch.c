/*
 * XREFs of ??$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18049A0C4
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801E0420 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18049A294 (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHR.c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar<IImmersiveApplication * &,int &,enum CHROME_CONTROLS_SOURCE &>(
        IImmersiveApplication **<args_0>,
        int *<args_1>,
        CHROME_CONTROLS_SOURCE *<args_2>)
{
  _DWORD *v6; // rdx
  ChromeControlsTelemetryImpl *v7; // rcx
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v9; // [rsp+28h] [rbp-18h] BYREF
  int fPending; // [rsp+88h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v9.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
    Context = &qword_1806368B8;
    qword_1806368B8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
    v9.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v9);
  }
  v6 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v6 && *v6 )
  {
    InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v9.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
      Context = &qword_1806368B8;
      qword_1806368B8 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
      v9.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v9);
    }
    ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v7, *<args_0>, *<args_1>, *<args_2>);
  }
}
