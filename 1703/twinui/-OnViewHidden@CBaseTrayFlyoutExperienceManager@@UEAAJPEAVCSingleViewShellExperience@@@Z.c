/*
 * XREFs of ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027BF50
 * Callers:
 *     <none>
 * Callees:
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18001612C (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180047650 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z @ 0x18027B4E4 (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18027CFCC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18027F214 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewHidden(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  CBaseTrayFlyoutExperienceManager *v2; // rdi
  HRESULT updated; // eax
  wil::details::static_lazy<SingleViewExperienceLogging> *v6; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v8; // eax
  unsigned int v9; // r9d
  __int64 v10; // rcx
  CBaseTrayFlyoutExperienceManager *v12; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (CBaseTrayFlyoutExperienceManager *)((char *)this - 48);
  updated = CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss((CBaseTrayFlyoutExperienceManager *)((char *)this - 48));
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x102u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      updated);
  CBaseTrayFlyoutExperienceManager::NotifyTrayFlyoutIsVisible(v2, 0);
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       v6,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v12;
    v12 = v2;
    _TlgData[2].Size = 8;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_41._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((SingleViewLightDismissHelper *)&this->_viewExperience._agileUnboost);
  v8 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)&this->_lightDismissHelper);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x10Bu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v8);
  CSingleViewShellExperience::ShowBorder(
    (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>,1,0>,
    0LL,
    0LL,
    v9);
  v10 = *(_QWORD *)&this->_hideAnimation._isAnimating;
  if ( v10 )
    (*(void (__fastcall **)(__int64, CSingleViewShellExperience *))(*(_QWORD *)v10 + 80LL))(v10, sender);
  return 0LL;
}
