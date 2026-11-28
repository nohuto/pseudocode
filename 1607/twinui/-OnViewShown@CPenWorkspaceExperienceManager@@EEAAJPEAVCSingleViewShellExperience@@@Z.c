/*
 * XREFs of ?OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180376990
 * Callers:
 *     <none>
 * Callees:
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18003F774 (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?RegisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377200 (-RegisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180380890 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewShown(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  char *v5; // r8
  int v6; // eax
  int v7; // eax
  int active; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
    TlgWrite(v4, &unk_180689E45, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( this == (CPenWorkspaceExperienceManager *)96 )
    v5 = 0LL;
  else
    v5 = (char *)this - 80;
  v6 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
         (char *)this + 248,
         *((unsigned int *)this + 60),
         v5,
         *((_QWORD *)a2 + 4));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31E,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  v7 = CExperienceManagerAnimationHelper::End((CPenWorkspaceExperienceManager *)((char *)this + 264));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31F,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  active = CPenWorkspaceExperienceManager::RegisterForActiveZBandChanged((CPenWorkspaceExperienceManager *)((char *)this - 96));
  if ( active < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x320,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)active);
  return 0LL;
}
