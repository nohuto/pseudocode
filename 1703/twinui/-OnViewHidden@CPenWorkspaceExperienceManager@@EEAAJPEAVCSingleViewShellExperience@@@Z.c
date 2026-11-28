/*
 * XREFs of ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180273C50
 * Callers:
 *     <none>
 * Callees:
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18001612C (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180047650 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180274618 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?UnregisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180275EC4 (-UnregisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18027F214 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewHidden(
        CPenWorkspaceExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v4; // eax
  unsigned int v5; // r9d
  HRESULT active; // eax
  Microsoft::WRL::ComPtr<IServiceProvider> *p_m_serviceProvider; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    p_m_serviceProvider = &this[-1].m_serviceProvider;
    _TlgData[2].Ptr = (unsigned __int64)&p_m_serviceProvider;
    _TlgData[2].Size = 8;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_25._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((SingleViewLightDismissHelper *)&this->_viewExperience._token);
  v4 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)&this->_viewExperience._agileUnboost);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3FBu,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4);
  CPenWorkspaceExperienceManager::ReactivateApp(
    (CPenWorkspaceExperienceManager *)((char *)this - 96),
    L"LaunchMode=CloseUICompleted");
  CSingleViewShellExperience::ShowBorder(
    (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil> > > > > > >,1,0>,
    0LL,
    0LL,
    v5);
  active = CPenWorkspaceExperienceManager::UnregisterForActiveZBandChanged((CPenWorkspaceExperienceManager *)((char *)this - 96));
  if ( active < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x401u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      active);
  return 0LL;
}
