/*
 * XREFs of ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z @ 0x18017A9A8
 * Callers:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x18017D0F4 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x18017D2F0 (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 */

void __fastcall ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>(
        wil::details::static_lazy<ApplicationHostLogging> *appWindowActivated,
        bool *activationComplete)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF

  m_providerHandle = wil::details::static_lazy<ApplicationHostLogging>::get(
                       appWindowActivated,
                       (void (__fastcall *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Size = 1;
      _TlgData[3].Size = 1;
      _TlgData[2].Ptr = (unsigned __int64)appWindowActivated;
      _TlgData[3].Ptr = (unsigned __int64)activationComplete;
      TlgWrite(
        v5,
        (char *)&`ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
