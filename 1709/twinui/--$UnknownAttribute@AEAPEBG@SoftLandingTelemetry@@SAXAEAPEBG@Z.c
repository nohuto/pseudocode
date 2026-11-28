/*
 * XREFs of ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x180407874
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x180407A50 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18024AA8C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(const wchar_t **attribute)
{
  SoftLandingLogging *v2; // rax
  const _TlgProvider_t *v3; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  v2 = wil::details::static_lazy<SoftLandingLogging>::get(
         (wil::details::static_lazy<SoftLandingLogging> *)attribute,
         (int (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_);
  if ( v2->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v2->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *attribute);
      TlgWrite(
        v3,
        (char *)&`SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
