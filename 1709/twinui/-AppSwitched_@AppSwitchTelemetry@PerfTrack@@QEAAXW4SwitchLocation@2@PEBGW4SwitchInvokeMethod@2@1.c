/*
 * XREFs of ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z @ 0x1802FD5EC
 * Callers:
 *     ??$AppSwitched@AEAW4SwitchLocation@PerfTrack@@PEAGAEAW4SwitchInvokeMethod@2@@AppSwitchTelemetry@PerfTrack@@SAXAEAW4SwitchLocation@1@$$QEAPEAGAEAW4SwitchInvokeMethod@1@@Z @ 0x1802FD2D4 (--$AppSwitched@AEAW4SwitchLocation@PerfTrack@@PEAGAEAW4SwitchInvokeMethod@2@@AppSwitchTelemetry@.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?CensorAppId@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z @ 0x1802FD6E8 (-CensorAppId@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z.c)
 *     ?get@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QEAAPEAVCAppLifeCycle_UILogging@@P6AXXZ@Z @ 0x1802FDC00 (-get@-$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QEAAPEAVCAppLifeCycle_UILogging@@P6AX.c)
 */

void __fastcall PerfTrack::AppSwitchTelemetry::AppSwitched_(
        PerfTrack::AppSwitchTelemetry *this,
        PerfTrack::SwitchLocation entryPoint,
        const wchar_t *appId,
        PerfTrack::SwitchInvokeMethod invokeMethod)
{
  CAppLifeCycle_UILogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v9; // rax
  const wchar_t *v10; // rax
  PerfTrack::SwitchLocation v11; // [rsp+30h] [rbp-41h] BYREF
  PerfTrack::SwitchInvokeMethod v12; // [rsp+34h] [rbp-3Dh] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-31h] BYREF

  v7 = wil::details::static_lazy<CAppLifeCycle_UILogging>::get(
         (wil::details::static_lazy<CAppLifeCycle_UILogging> *)this,
         lambda_692b62e119e69287558415adb7754127_::_lambda_invoker_cdecl_);
  m_providerHandle = v7->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      v11 = entryPoint;
      _TlgData[2].Ptr = (unsigned __int64)&v11;
      _TlgData[2].Size = 4;
      v9 = LoggingUtil::AppIdCensorUtility::CensorAppId(appId);
      TlgCreateWsz(&_TlgData[3], v9);
      _TlgData[4].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&v12;
      v12 = invokeMethod;
      _TlgData[4].Size = 4;
      v10 = LoggingUtil::AppIdCensorUtility::CensorAppId(0LL);
      TlgCreateWsz(&_TlgData[5], v10);
      TlgWrite(
        m_providerHandle,
        (char *)&`PerfTrack::AppSwitchTelemetry::AppSwitched_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        6u,
        _TlgData);
    }
  }
}
