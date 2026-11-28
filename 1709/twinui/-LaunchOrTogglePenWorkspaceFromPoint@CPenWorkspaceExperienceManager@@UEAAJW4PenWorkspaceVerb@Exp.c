/*
 * XREFs of ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180251500
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1802514E0 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025119C (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x18025128C (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802512BC (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1802532F8 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180253A9C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180253CFC (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180253FC0 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceFromPoint(
        CPenWorkspaceExperienceManager *this,
        Windows::Internal::Shell::Experience::PenWorkspaceVerb verb,
        Windows::Foundation::Point launchPosition)
{
  float X; // xmm6_4
  float Y; // xmm7_4
  int v7; // edx
  const _TlgProvider_t *m_providerHandle; // rcx
  int v9; // edi
  int v10; // edi
  HRESULT v12; // eax
  HRESULT v13; // ebx
  bool v14; // al
  CPenWorkspaceExperienceManager *v15; // rcx
  const wchar_t *v16; // rdx
  Windows::Foundation::Point v17; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-60h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v17 = launchPosition;
  X = launchPosition.X;
  Y = launchPosition.Y;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v17;
    LODWORD(v17.X) = verb;
    _TlgData[2].Size = 4;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_23._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  this->_launchPosition.x = (int)X;
  this->_launchPosition.y = (int)Y;
  if ( verb == PenWorkspaceVerb_Home )
    return CPenWorkspaceExperienceManager::LaunchHome(this, v7);
  v9 = verb - 1;
  if ( !v9 )
  {
    v16 = L"LaunchMode=Remember";
    v15 = this;
    return CPenWorkspaceExperienceManager::ShowInternal(v15, v16);
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14 = anonymous_namespace_::LaunchExternalApp();
    v15 = this;
    if ( v14 )
      return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(this);
    v16 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(v15, v16);
  }
  if ( v10 != 1 )
    return 0;
  CPenWorkspaceExperienceManager::SetBorderAccent(this, 0);
  if ( this->_viewExperience._viewState == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(this, L"LaunchMode=Capture");
  v12 = CPenWorkspaceExperienceManager::Show(this, L"LaunchMode=Capture");
  v13 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x590u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v12);
  return v13;
}
