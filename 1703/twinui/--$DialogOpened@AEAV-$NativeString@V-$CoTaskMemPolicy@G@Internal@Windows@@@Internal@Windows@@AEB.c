/*
 * XREFs of ??$DialogOpened@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x180292468
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ @ 0x1802933B0 (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180294270 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 */

void __fastcall OpenWithTelemetry::DialogOpened<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *<args_0>,
        const _GUID *<args_1>)
{
  wchar_t *pszStringData; // rbx
  OpenWithTelemetry *v5; // rcx
  wil::details::static_lazy<OpenWithTelemetry>::Completer v6; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v6.m_pSelf = (wil::details::static_lazy<OpenWithTelemetry> *)&`OpenWithTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806853D0;
    qword_1806853D0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    v6.m_flags = 0;
    wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer(&v6);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    pszStringData = <args_0>->_pszStringData;
    InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v6.m_pSelf = (wil::details::static_lazy<OpenWithTelemetry> *)&`OpenWithTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1806853D0;
      qword_1806853D0 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
      v6.m_flags = 0;
      wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer(&v6);
    }
    OpenWithTelemetry::DialogOpened_(v5, pszStringData, <args_1>);
  }
}
