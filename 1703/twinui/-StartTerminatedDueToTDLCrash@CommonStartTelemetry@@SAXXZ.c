/*
 * XREFs of ?StartTerminatedDueToTDLCrash@CommonStartTelemetry@@SAXXZ @ 0x180260E3C
 * Callers:
 *     ?TileDataLayerCrashed@CStartExperienceManager@@UEAAJXZ @ 0x180261170 (-TileDataLayerCrashed@CStartExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLogging@@P6AXXZ@Z @ 0x18026149C (-get@-$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLoggi.c)
 */

void __fastcall CommonStartTelemetry::StartTerminatedDueToTDLCrash(
        wil::details::static_lazy<CommonStartTelemetryLogging> *a1)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v2; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<CommonStartTelemetryLogging>::get(
                       a1,
                       (void (__fastcall *)())lambda_d4015babfde9ac14d130539030d425b5_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(
        v2,
        (char *)&`CommonStartTelemetry::StartTerminatedDueToTDLCrash'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        2u,
        _TlgData);
  }
}
