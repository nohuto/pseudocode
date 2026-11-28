/*
 * XREFs of ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180568B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x18008EBFC (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x180185C64 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x180185C7C (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z @ 0x1805691C0 (-_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z @ 0x18056CB0C (-SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CAppResolver::SetPinToStartOnDiscovery(
        CAppResolverCacheManager **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbp
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v7; // rbx
  __int64 v8; // r15
  int v9; // edi
  int v10; // esi
  unsigned int LauncherShortcutCount; // r12d
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  const struct CCacheShortcut *v13; // rbp
  const WCHAR *v14; // r8
  const WCHAR *v15; // r8
  bool v16; // zf
  const unsigned __int16 *v17; // rdx
  CCacheInstance *v20; // [rsp+38h] [rbp-A0h] BYREF
  void *v21[10]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a2;
  AppResolverTelemetry::WatchCurrentThread((__int64)v21, (__int64)"AppResolver_SetPinToStartOnDiscovery");
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[6]);
  v20 = CacheInstance;
  v7 = CacheInstance;
  if ( !CacheInstance )
  {
    v9 = -2147467259;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x601,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80004005LL);
    goto LABEL_24;
  }
  v8 = *((_QWORD *)CacheInstance + 2);
  v9 = 0;
  v10 = 0;
  LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(CacheInstance);
  if ( !LauncherShortcutCount )
    goto LABEL_21;
  while ( 1 )
  {
    LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v7, v10);
    v13 = LauncherShortcutByIndex;
    if ( *((_DWORD *)LauncherShortcutByIndex + 13) == -1 )
      v14 = 0LL;
    else
      v14 = (const WCHAR *)(v8 + *((unsigned int *)LauncherShortcutByIndex + 13));
    if ( CompareStringOrdinal(a2, -1, v14, -1, 1) != 2 )
      goto LABEL_15;
    if ( *((_DWORD *)v13 + 14) == -1 )
      v15 = 0LL;
    else
      v15 = (const WCHAR *)(v8 + *((unsigned int *)v13 + 14));
    if ( !a3 )
    {
      v16 = v15 == 0LL;
      goto LABEL_14;
    }
    if ( v15 )
      break;
LABEL_15:
    if ( ++v10 >= LauncherShortcutCount )
      goto LABEL_20;
  }
  v16 = CompareStringOrdinal(a3, -1, v15, -1, 1) == 2;
LABEL_14:
  if ( !v16 )
    goto LABEL_15;
  if ( *((_DWORD *)v13 + 11) != -1 )
  {
    v17 = (const unsigned __int16 *)(v8 + *((unsigned int *)v13 + 11));
    if ( v17 )
      v9 = CAppResolver::_EnsurePinnedToStart((CAppResolver *)(this - 5), v17);
  }
LABEL_20:
  v3 = a2;
LABEL_21:
  if ( v9 >= 0 )
    v9 = CAppResolverCacheManager::SetPinToStartOnDiscovery(this[6], v3, a3);
LABEL_24:
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&v20);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v21);
  return (unsigned int)v9;
}
