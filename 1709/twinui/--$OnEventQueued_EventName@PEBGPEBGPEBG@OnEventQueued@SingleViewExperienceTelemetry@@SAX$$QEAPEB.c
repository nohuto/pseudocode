/*
 * XREFs of ??$OnEventQueued_EventName@PEBGPEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SAX$$QEAPEBG00@Z @ 0x18025DE88
 * Callers:
 *     ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18025FCF4 (-OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Ex.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnEventQueued::OnEventQueued_EventName<unsigned short const *,unsigned short const *,unsigned short const *>(
        const wchar_t **aumid,
        const wchar_t **experienceId,
        const wchar_t **eventName)
{
  const _TlgProvider_t *v6; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-78h] BYREF

  if ( wil::details::static_lazy<SingleViewExperienceLogging>::get(
         (wil::details::static_lazy<SingleViewExperienceLogging> *)aumid,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateWsz(&_TlgData[2], *aumid);
    TlgCreateWsz(&_TlgData[3], *experienceId);
    TlgCreateWsz(&_TlgData[4], *eventName);
    TlgWrite(
      v6,
      (char *)&`SingleViewExperienceTelemetry::OnEventQueued::OnEventQueued_EventName<unsigned short const *,unsigned short const *,unsigned short const *>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      5u,
      _TlgData);
  }
}
