/*
 * XREFs of ??$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z @ 0x18029C954
 * Callers:
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18029F840 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x180092D74 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTelemetry::OnScreenByContactStart<long &,long &>(
        wil::details::static_lazy<InputDial::InputDialTelemetry> *x,
        int *y)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  int Ptr; // eax
  int v7; // [rsp+30h] [rbp-78h] BYREF
  int v8; // [rsp+34h] [rbp-74h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-68h] BYREF

  m_providerHandle = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                       x,
                       (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      Ptr = (int)x->m_initOnce.Ptr;
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      v7 = Ptr;
      _TlgData[2].Ptr = (unsigned __int64)&v7;
      v8 = *y;
      _TlgData[3].Ptr = (unsigned __int64)&v8;
      _TlgData[2].Size = 4;
      _TlgData[3].Size = 4;
      TlgWrite(
        v5,
        (char *)&`InputDial::InputDialTelemetry::OnScreenByContactStart<long &,long &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
