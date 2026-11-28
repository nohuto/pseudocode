/*
 * XREFs of ??$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z @ 0x1802920F4
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18029A5B8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18029BA70 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
        OpenWithTelemetry::OpenWithDialogActivity *this,
        unsigned int *totalAppCount,
        unsigned int *appUrlAppsCount,
        unsigned int *appUrlDefaultBrowserCount,
        unsigned int *recommendedAppHandlerCount,
        unsigned int *belowFoldAppsCount)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v11; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+30h] [rbp-59h] BYREF

  m_providerHandle = wil::details::static_lazy<OpenWithLogging>::get(
                       (wil::details::static_lazy<OpenWithLogging> *)this,
                       lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[5].Ptr = (unsigned __int64)recommendedAppHandlerCount;
      _TlgData[6].Ptr = (unsigned __int64)belowFoldAppsCount;
      _TlgData[2].Ptr = (unsigned __int64)totalAppCount;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      _TlgData[3].Ptr = (unsigned __int64)appUrlAppsCount;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      _TlgData[4].Ptr = (unsigned __int64)appUrlDefaultBrowserCount;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      *(_QWORD *)&_TlgData[5].Size = 4LL;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgWrite(
        v11,
        (char *)&`OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        7u,
        _TlgData);
    }
  }
}
