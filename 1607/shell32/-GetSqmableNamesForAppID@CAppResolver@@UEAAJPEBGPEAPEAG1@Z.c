/*
 * XREFs of ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1805688D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800FA098 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18025D008 (-FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ?GetSqmableNames@AppResolverCacheHelpers@@YAJPEBVCCacheShortcut@@PEBXPEAPEAG2@Z @ 0x18056C7A0 (-GetSqmableNames@AppResolverCacheHelpers@@YAJPEBVCCacheShortcut@@PEBXPEAPEAG2@Z.c)
 */

__int64 __fastcall CAppResolver::GetSqmableNamesForAppID(
        CAppResolverCacheManager **this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v8; // rdi
  unsigned int v9; // ebx
  const struct CCacheShortcut *v10; // r14
  AppResolverCacheHelpers *LauncherShortcutForAppID; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  int SqmableNames; // eax
  unsigned int v15; // edx
  unsigned __int16 **v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  *a4 = 0LL;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[7]);
  v8 = CacheInstance;
  if ( CacheInstance )
  {
    v10 = (const struct CCacheShortcut *)*((_QWORD *)CacheInstance + 2);
    LauncherShortcutForAppID = CCacheInstance::FindLauncherShortcutForAppID(CacheInstance, a2);
    if ( LauncherShortcutForAppID )
    {
      SqmableNames = AppResolverCacheHelpers::GetSqmableNames(LauncherShortcutForAppID, v10, a3, a4, v17);
      v9 = SqmableNames;
      if ( SqmableNames >= 0 )
      {
LABEL_8:
        CCacheInstance::Release(v8, v15);
        return v9;
      }
      v13 = (unsigned int)SqmableNames;
      v12 = 1449LL;
    }
    else
    {
      v9 = -2147024809;
      v12 = 1446LL;
      v13 = 2147942487LL;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)v12, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v13);
    goto LABEL_8;
  }
  v9 = -2147467259;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x5A1,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)0x80004005LL);
  return v9;
}
