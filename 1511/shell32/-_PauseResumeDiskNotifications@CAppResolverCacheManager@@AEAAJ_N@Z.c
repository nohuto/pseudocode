/*
 * XREFs of ?_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z @ 0x18059F620
 * Callers:
 *     ?PauseNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x18059EBF0 (-PauseNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x18059EE38 (-ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x180096640 (SHChangeNotifySuspendResume.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800A5D98 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::_PauseResumeDiskNotifications(
        CAppResolverCacheManager *this,
        unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  int v5; // edi
  _WORD **v6; // r14
  _DWORD *v7; // rsi
  unsigned int v8; // eax

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v5 = 0;
  v6 = (_WORD **)((char *)this + 392);
  v7 = (_DWORD *)((char *)this + 296);
  do
  {
    if ( *v7 != 3 && *v6 )
    {
      v8 = SHChangeNotifySuspendResume(a2, *v6, 1);
      AppResolverTraceInfo(
        (wchar_t *)L"-ARC: Paused/Resumed root#%d for change notification: Pause=%d Success=%d",
        (unsigned int)v5,
        a2,
        v8);
    }
    ++v5;
    ++v7;
    v6 += 3;
  }
  while ( v5 < 10 );
  LeaveCriticalSection(v2);
  return 0LL;
}
