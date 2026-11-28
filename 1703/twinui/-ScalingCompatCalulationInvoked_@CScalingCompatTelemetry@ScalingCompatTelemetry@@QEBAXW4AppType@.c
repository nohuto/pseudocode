/*
 * XREFs of ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z @ 0x1800F87E4
 * Callers:
 *     ??$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SAXAEAW4AppType@1@AEAI1@Z @ 0x1800F869C (--$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTe.c)
 * Callees:
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QEAAPEAVScalingCompatLogging@@P6AXXZ@Z @ 0x1800F8898 (-get@-$static_lazy@VScalingCompatLogging@@@details@wil@@QEAAPEAVScalingCompatLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(
        ScalingCompatTelemetry::CScalingCompatTelemetry *this,
        ScalingCompatTelemetry::AppType appType,
        unsigned int actualDeviceScaleFactor,
        unsigned int expectedDeviceScaleFactor)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  ScalingCompatTelemetry::AppType v6; // [rsp+38h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v8; // [rsp+90h] [rbp+2Fh]
  unsigned int v9; // [rsp+D8h] [rbp+77h] BYREF
  unsigned int v10; // [rsp+E0h] [rbp+7Fh] BYREF

  v10 = expectedDeviceScaleFactor;
  v9 = actualDeviceScaleFactor;
  m_providerHandle = wil::details::static_lazy<ScalingCompatLogging>::get(
                       (wil::details::static_lazy<ScalingCompatLogging> *)this,
                       lambda_830a858705f438bc5eb56dc5316ebd68_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v6 = appType;
    *(_QWORD *)&_TlgData[2].Size = &v6;
    *(_QWORD *)&_TlgData[3].Size = &v9;
    *(_QWORD *)&_TlgData[4].Size = &v10;
    _TlgData[3].Ptr = 4LL;
    _TlgData[4].Ptr = 4LL;
    v8 = 4LL;
    TlgWrite(
      m_providerHandle,
      (char *)&`ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      5u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
}
