/*
 * XREFs of ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180273BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprovements@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039364 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprove.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?MoveNotesOutOfPenWorkpaceIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180272890 (-MoveNotesOutOfPenWorkpaceIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180275E70 (-UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewDestroyed(
        CPenWorkspaceExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  wil::ReportingKind v4; // edx
  bool v5; // cl
  unsigned __int64 v6; // r8
  CPenWorkspaceExperienceManager *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_21._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  CPenWorkspaceExperienceManager::MoveNotesOutOfPenWorkpaceIfNeeded((CPenWorkspaceExperienceManager *)((char *)this - 96));
  wil::Feature<__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprovements>::ReportUsageToService(v5, v4, v6);
  LOBYTE(this->m_notesManager.ptr_) = 0;
  v8 = CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(v7);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x378u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v8);
  return v9;
}
