/*
 * XREFs of ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180376660
 * Callers:
 *     <none>
 * Callees:
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18003F774 (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180112704 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180376FE8 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?UnregisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18037801C (-UnregisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x1803808C8 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewHidden(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  int v4; // eax
  int active; // eax
  char *v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  char **v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v11 = 0;
    v7 = (char *)this - 96;
    v9 = &v7;
    v10 = 8;
    TlgWrite(v3, &unk_180689C91, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CPenWorkspaceExperienceManager *)((char *)this + 248));
  v4 = CExperienceManagerAnimationHelper::End((CPenWorkspaceExperienceManager *)((char *)this + 296));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38A,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  CPenWorkspaceExperienceManager::ReactivateApp(
    (CPenWorkspaceExperienceManager *)((char *)this - 96),
    L"LaunchMode=CloseUICompleted");
  CSingleViewShellExperience::ShowBorder((__int64)this + 24, 0, 0, 0, 0LL);
  active = CPenWorkspaceExperienceManager::UnregisterForActiveZBandChanged((CPenWorkspaceExperienceManager *)((char *)this - 96));
  if ( active < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x390,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)active);
  return 0LL;
}
