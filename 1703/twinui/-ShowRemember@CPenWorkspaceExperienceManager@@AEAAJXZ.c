/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802753BC
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180273060 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039308 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@CAX_NW4ReportingK.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x18027200C (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x18027291C (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x180275704 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  wil::ReportingKind v2; // edx
  const _TlgProvider_t *m_providerHandle; // rcx
  unsigned __int64 v4; // r8
  INotesManager *ptr; // rcx
  CPenWorkspaceExperienceManager *v7; // rcx
  HRESULT v8; // edi
  unsigned int v9; // edx
  HRESULT IsScreenLocked; // eax
  INotesManager *v11; // rcx
  HRESULT v12; // eax
  bool isLocked; // [rsp+30h] [rbp-48h] BYREF
  HMONITOR__ *hmon; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_7._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::ReportUsageToService((bool)m_providerHandle, v2, v4);
  ptr = this->m_notesManager.ptr_;
  if ( !ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x689u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      -2147467259);
    return 2147500037LL;
  }
  if ( !this->m_notesManagerCookie )
  {
    v8 = ((__int64 (__fastcall *)(INotesManager *, _QWORD, HMONITOR__ **))ptr->MoveIntoPenWorkspace)(
           ptr,
           *(_QWORD *)&this->_launchPosition,
           &hmon);
    if ( v8 < 0 )
    {
      v9 = 1680;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8);
      return (unsigned int)v8;
    }
    isLocked = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v7, &isLocked);
    if ( IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x692u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        IsScreenLocked);
    v8 = CPenWorkspaceExperienceManager::SizeWindowForRemember(this, hmon);
    if ( v8 < 0 )
    {
      v9 = 1684;
      goto LABEL_8;
    }
    if ( !isLocked )
    {
      v8 = CPenWorkspaceExperienceManager::MoveToZBand(this, 4LL);
      if ( v8 < 0 )
      {
        v9 = 1688;
        goto LABEL_8;
      }
    }
    v11 = this->m_notesManager.ptr_;
    this->m_notesManagerCookie = 0;
    v12 = v11->RegisterCallback(
            v11,
            (INotesManagerCallback *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(this != 0LL)),
            &this->m_notesManagerCookie);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x69Bu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v12);
  }
  return 0LL;
}
