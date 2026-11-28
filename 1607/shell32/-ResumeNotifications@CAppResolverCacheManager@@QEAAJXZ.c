/*
 * XREFs of ?ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x18056CAB8
 * Callers:
 *     ?ResumeNotifications@CAppResolver@@UEAAJXZ @ 0x180568AA0 (-ResumeNotifications@CAppResolver@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ @ 0x180058790 (-PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z @ 0x18056CEFC (-_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::ResumeNotifications(HWND *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CAppResolverCacheManager::_PauseResumeDiskNotifications((CAppResolverCacheManager *)this, 0);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2F6,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v2);
  CAppResolverNotifyWnd::PerformRegistrationsOnMainThread(this + 69);
  return v3;
}
