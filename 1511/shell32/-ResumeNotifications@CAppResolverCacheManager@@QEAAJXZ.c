/*
 * XREFs of ?ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x18059EE38
 * Callers:
 *     ?ResumeNotifications@CAppResolver@@UEAAJXZ @ 0x180594BD0 (-ResumeNotifications@CAppResolver@@UEAAJXZ.c)
 * Callees:
 *     ?PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ @ 0x18006B5B4 (-PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z @ 0x18059F620 (-_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z.c)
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
      811LL,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v2);
  CAppResolverNotifyWnd::PerformRegistrationsOnMainThread(this + 79);
  return v3;
}
