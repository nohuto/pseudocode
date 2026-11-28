/*
 * XREFs of ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1802786D0
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18027BEE0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ @ 0x1802794A0 (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027A610 (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *<args_0>,
        const _GUID *<args_1>)
{
  _DWORD *v4; // rcx
  wchar_t *pszStringData; // rbx
  OpenWithTelemetry *v6; // rcx
  wil::details::static_lazy<OpenWithTelemetry>::Completer v7; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7.m_pSelf = (wil::details::static_lazy<OpenWithTelemetry> *)&`OpenWithTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636698;
    qword_180636698 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    v7.m_flags = 0;
    wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer(&v7);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v4 && *v4 )
  {
    pszStringData = <args_0>->_pszStringData;
    InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v7.m_pSelf = (wil::details::static_lazy<OpenWithTelemetry> *)&`OpenWithTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636698;
      qword_180636698 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
      v7.m_flags = 0;
      wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer(&v7);
    }
    OpenWithTelemetry::FindInPCButtonClicked_(v6, pszStringData, <args_1>);
  }
}
