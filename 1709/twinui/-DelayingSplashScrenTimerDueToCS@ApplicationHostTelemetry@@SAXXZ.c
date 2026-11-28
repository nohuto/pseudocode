/*
 * XREFs of ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ @ 0x18017BC28
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18017C380 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x18017D2F0 (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 */

void __fastcall ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS(
        wil::details::static_lazy<ApplicationHostLogging> *a1)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v2; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<ApplicationHostLogging>::get(
                       a1,
                       (void (__fastcall *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(
        v2,
        (char *)&`ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        2u,
        _TlgData);
  }
}
