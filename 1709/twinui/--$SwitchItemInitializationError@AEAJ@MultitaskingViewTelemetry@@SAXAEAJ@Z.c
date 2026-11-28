/*
 * XREFs of ??$SwitchItemInitializationError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z @ 0x1802FA6E8
 * Callers:
 *     ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D2F30 (-CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactor.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?SwitchItemInitializationError_@MultitaskingViewTelemetry@@QEBAXJ@Z @ 0x1802FA98C (-SwitchItemInitializationError_@MultitaskingViewTelemetry@@QEBAXJ@Z.c)
 */

void __fastcall MultitaskingViewTelemetry::SwitchItemInitializationError<long &>(HRESULT *<args_0>)
{
  _DWORD *v2; // rdx
  MultitaskingViewTelemetry *v3; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v4; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`MultitaskingViewTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806369C0;
    qword_1806369C0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
    v4.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
  }
  v2 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v2 && *v2 )
  {
    InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v4.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`MultitaskingViewTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1806369C0;
      qword_1806369C0 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
      v4.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
    }
    MultitaskingViewTelemetry::SwitchItemInitializationError_(v3, *<args_0>);
  }
}
