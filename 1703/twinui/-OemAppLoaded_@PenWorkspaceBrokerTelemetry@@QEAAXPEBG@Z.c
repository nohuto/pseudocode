/*
 * XREFs of ?OemAppLoaded_@PenWorkspaceBrokerTelemetry@@QEAAXPEBG@Z @ 0x180370744
 * Callers:
 *     ??$OemAppLoaded@AEAPEBG@PenWorkspaceBrokerTelemetry@@SAXAEAPEBG@Z @ 0x18036E66C (--$OemAppLoaded@AEAPEBG@PenWorkspaceBrokerTelemetry@@SAXAEAPEBG@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180092884 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VPenWorkspaceBrokerLogging@@@details@wil@@QEAAPEAVPenWorkspaceBrokerLogging@@P6AXXZ@Z @ 0x180371A34 (-get@-$static_lazy@VPenWorkspaceBrokerLogging@@@details@wil@@QEAAPEAVPenWorkspaceBrokerLogging@@.c)
 */

void __fastcall PenWorkspaceBrokerTelemetry::OemAppLoaded_(PenWorkspaceBrokerTelemetry *this, const wchar_t *appId)
{
  PenWorkspaceBrokerLogging *v3; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v5; // rax
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  v3 = wil::details::static_lazy<PenWorkspaceBrokerLogging>::get(
         (wil::details::static_lazy<PenWorkspaceBrokerLogging> *)this,
         lambda_70bc263229c7881e4aa0a680059fb776_::_lambda_invoker_cdecl_);
  m_providerHandle = v3->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v3->m_providerHandle, 0x400000000000uLL) )
    {
      v5 = SQM::CensorAppID(appId);
      TlgCreateWsz(&_TlgData[2], v5);
      TlgWrite(
        m_providerHandle,
        (char *)&`PenWorkspaceBrokerTelemetry::OemAppLoaded_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
