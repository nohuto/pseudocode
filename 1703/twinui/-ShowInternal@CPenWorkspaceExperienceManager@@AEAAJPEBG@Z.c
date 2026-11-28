/*
 * XREFs of ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1802752E0
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027248C (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180272720 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180274618 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180275028 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowInternal(
        CPenWorkspaceExperienceManager *this,
        wchar_t *launchArgs)
{
  const _TlgProvider_t *v4; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  if ( wil::details::static_lazy<SingleViewExperienceLogging>::get(
         (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateWsz(&_TlgData[2], launchArgs);
    TlgWrite(v4, (char *)&TlgEvent_16._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  if ( this->_appState == Opening
    && (int)((double)(clock() - this->m_lastShowTimeKeeper.m_startTime) / 1000.0 * 1000.0) < 2000 )
  {
    return 0LL;
  }
  if ( this->_viewExperience._viewState == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(this, launchArgs);
  return CPenWorkspaceExperienceManager::Show(this, launchArgs);
}
