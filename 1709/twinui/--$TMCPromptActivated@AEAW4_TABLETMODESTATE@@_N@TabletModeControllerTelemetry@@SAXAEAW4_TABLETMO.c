/*
 * XREFs of ??$TMCPromptActivated@AEAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SAXAEAW4_TABLETMODESTATE@@$$QEA_N@Z @ 0x18043BE58
 * Callers:
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18043C4A0 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x18043D8D8 (-TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCPromptActivated<enum _TABLETMODESTATE &,bool>(
        _TABLETMODESTATE *<args_0>,
        bool *<args_1>)
{
  _DWORD *v4; // rdx
  TabletModeControllerTelemetry *v5; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v6; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v6.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806361B0;
    qword_1806361B0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    v6.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v6);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v4 && *v4 )
  {
    InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v6.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1806361B0;
      qword_1806361B0 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      v6.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v6);
    }
    TabletModeControllerTelemetry::TMCPromptActivated_(v5, *<args_0>, *<args_1>);
  }
}
