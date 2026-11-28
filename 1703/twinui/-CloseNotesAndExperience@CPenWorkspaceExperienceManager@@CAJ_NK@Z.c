/*
 * XREFs of ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x180270CD0
 * Callers:
 *     ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x180274150 (-PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x180271A48 (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::CloseNotesAndExperience(
        wil::details::static_lazy<SingleViewExperienceLogging> *triggerHideForPWSOutsideNotes,
        unsigned int vkCode)
{
  bool v3; // di
  _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (char)triggerHideForPWSOutsideNotes;
  m_providerHandle = (_TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                         triggerHideForPWSOutsideNotes,
                                         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_32._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( `anonymous namespace'::g_pwsExperienceManager )
    CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook(
      (CPenWorkspaceExperienceManager *)m_providerHandle,
      v3,
      vkCode);
  return 0LL;
}
