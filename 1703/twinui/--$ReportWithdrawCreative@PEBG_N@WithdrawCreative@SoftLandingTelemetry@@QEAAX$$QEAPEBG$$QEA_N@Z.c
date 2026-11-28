/*
 * XREFs of ??$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z @ 0x18042D9F4
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1804343D0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x1800F9F90 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>(
        SoftLandingTelemetry::WithdrawCreative *this,
        const wchar_t **creativeId,
        bool *creativeWithdrawn)
{
  SoftLandingLogging *v6; // rax
  const _TlgProvider_t *v7; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-68h] BYREF

  v6 = wil::details::static_lazy<SoftLandingLogging>::get(
         (wil::details::static_lazy<SoftLandingLogging> *)this,
         (void (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_);
  if ( v6->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0x800000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *creativeId);
      _TlgData[3].Reserved = 0;
      _TlgData[3].Ptr = (unsigned __int64)creativeWithdrawn;
      _TlgData[3].Size = 1;
      TlgWrite(
        v7,
        (char *)&`SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        4u,
        _TlgData);
    }
  }
}
