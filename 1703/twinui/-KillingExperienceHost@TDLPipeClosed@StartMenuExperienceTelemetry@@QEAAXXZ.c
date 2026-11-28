/*
 * XREFs of ?KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x18026010C
 * Callers:
 *     ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x180261240 (-TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VStartMenuExperienceLogging@@@details@wil@@QEAAPEAVStartMenuExperienceLogging@@P6AXXZ@Z @ 0x180090638 (-get@-$static_lazy@VStartMenuExperienceLogging@@@details@wil@@QEAAPEAVStartMenuExperienceLogging.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall StartMenuExperienceTelemetry::TDLPipeClosed::KillingExperienceHost(
        StartMenuExperienceTelemetry::TDLPipeClosed *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<StartMenuExperienceLogging>::get(
                       (wil::details::static_lazy<StartMenuExperienceLogging> *)this,
                       lambda_b070bc67e2c9c03cf4cc93f221b7b97d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(
        v3,
        (char *)&`StartMenuExperienceTelemetry::TDLPipeClosed::KillingExperienceHost'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        2u,
        _TlgData);
  }
}
