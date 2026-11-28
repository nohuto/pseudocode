/*
 * XREFs of ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1804008A0
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180404EBC (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18024AA8C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        const wchar_t **id,
        _FILETIME *duplicateTime,
        bool *retailDemoModeEnabled)
{
  SoftLandingLogging *v6; // rax
  __int64 v7; // rcx
  const _TlgProvider_t *v8; // r10
  __int64 v9; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-68h] BYREF

  v6 = wil::details::static_lazy<SoftLandingLogging>::get(
         (wil::details::static_lazy<SoftLandingLogging> *)id,
         (int (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_);
  if ( v6->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *id);
      v7 = (__int64)*duplicateTime;
      _TlgData[3].Reserved = 0;
      _TlgData[4].Reserved = 0;
      _TlgData[3].Ptr = (unsigned __int64)&v9;
      v9 = v7;
      _TlgData[3].Size = 8;
      _TlgData[4].Ptr = (unsigned __int64)retailDemoModeEnabled;
      _TlgData[4].Size = 1;
      TlgWrite(
        v8,
        (char *)&`SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        5u,
        _TlgData);
    }
  }
}
