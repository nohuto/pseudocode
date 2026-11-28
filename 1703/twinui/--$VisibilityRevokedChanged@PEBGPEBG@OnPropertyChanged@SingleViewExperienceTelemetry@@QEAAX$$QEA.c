/*
 * XREFs of ??$VisibilityRevokedChanged@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0@Z @ 0x18027DA48
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048740 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::VisibilityRevokedChanged<unsigned short const *,unsigned short const *>(
        SingleViewExperienceTelemetry::OnPropertyChanged *this,
        const wchar_t **aumid,
        const wchar_t **experienceId)
{
  SingleViewExperienceLogging *v6; // rax
  const _TlgProvider_t *v7; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-68h] BYREF

  v6 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v6->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *aumid);
      TlgCreateWsz(&_TlgData[3], *experienceId);
      TlgWrite(
        v7,
        (char *)&`SingleViewExperienceTelemetry::OnPropertyChanged::VisibilityRevokedChanged<unsigned short const *,unsigned short const *>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        4u,
        _TlgData);
    }
  }
}
