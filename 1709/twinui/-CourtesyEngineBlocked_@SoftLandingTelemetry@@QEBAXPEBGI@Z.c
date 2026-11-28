/*
 * XREFs of ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x1803F682C
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803F5FBC (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18024AA8C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked_(
        SoftLandingTelemetry *this,
        const wchar_t *id,
        unsigned int state)
{
  SoftLandingLogging *v4; // rax
  const _TlgProvider_t *v5; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v7; // [rsp+A0h] [rbp+18h] BYREF

  v7 = state;
  v4 = wil::details::static_lazy<SoftLandingLogging>::get(
         (wil::details::static_lazy<SoftLandingLogging> *)this,
         (int (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_);
  if ( v4->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v4->m_providerHandle, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], id);
      _TlgData[3].Reserved = 0;
      _TlgData[3].Ptr = (unsigned __int64)&v7;
      _TlgData[3].Size = 4;
      TlgWrite(
        v5,
        (char *)&`SoftLandingTelemetry::CourtesyEngineBlocked_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
