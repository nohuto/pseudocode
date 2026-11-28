/*
 * XREFs of ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027236C
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180272720 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180273060 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _anonymous_namespace_::GetExternalAppName @ 0x1802716A4 (_anonymous_namespace_--GetExternalAppName.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x18027206C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1802722C4 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchCustomSketchApp(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const wchar_t *Ptr; // rbx
  CPenWorkspaceExperienceManager *v4; // rcx
  HRESULT v5; // eax
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_13._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  Ptr = pszStatus;
  memset(_TlgData, 0, 24);
  if ( !(unsigned int)anonymous_namespace_::GetExternalAppName((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)_TlgData) )
    Ptr = (const wchar_t *)_TlgData[0].Ptr;
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, Ptr) < 0 )
  {
    v5 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v4, Ptr);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x5DEu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)_TlgData);
  return 0LL;
}
