/*
 * XREFs of ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18024FCAC
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000D6D4 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::CloseUI(CPenWorkspaceExperienceManager *this)
{
  CSingleViewShellExperience::HideOptions v2; // edx
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_24._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  CSingleViewShellExperience::Hide(&this->_viewExperience, v2);
  return 0LL;
}
