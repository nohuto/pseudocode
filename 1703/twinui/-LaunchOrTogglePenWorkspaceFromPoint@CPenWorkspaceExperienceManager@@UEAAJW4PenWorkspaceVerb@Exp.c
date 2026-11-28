/*
 * XREFs of ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180272720
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180272700 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027236C (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x18027245C (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027248C (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180274618 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180274D7C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180275028 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1802752E0 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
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
  bool v9; // r8
  int v10; // edi
  int v11; // edi
  HRESULT v13; // eax
  HRESULT v14; // ebx
  bool v15; // al
  CPenWorkspaceExperienceManager *v16; // rcx
  const wchar_t *v17; // rdx
  Windows::Foundation::Point v18; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-70h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v18 = launchPosition;
  X = launchPosition.X;
  Y = launchPosition.Y;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v18;
    LODWORD(v18.X) = verb;
    _TlgData[2].Size = 4;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_10._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  this->_launchPosition.x = (int)X;
  this->_launchPosition.y = (int)Y;
  if ( verb == PenWorkspaceVerb_Home )
    return CPenWorkspaceExperienceManager::LaunchHome(this, v7, v9);
  v10 = verb - 1;
  if ( !v10 )
  {
    v17 = L"LaunchMode=Remember";
    v16 = this;
    return CPenWorkspaceExperienceManager::ShowInternal(v16, v17);
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v15 = anonymous_namespace_::LaunchExternalApp();
    v16 = this;
    if ( v15 )
      return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(this);
    v17 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(v16, v17);
  }
  if ( v11 != 1 )
    return 0;
  CPenWorkspaceExperienceManager::SetBorderAccent(this, 0);
  if ( this->_viewExperience._viewState == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(this, L"LaunchMode=Capture");
  v13 = CPenWorkspaceExperienceManager::Show(this, L"LaunchMode=Capture");
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x599u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v13);
  return v14;
}
