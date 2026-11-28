/*
 * XREFs of ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F1E80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     Template_dd @ 0x180092478 (Template_dd.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1800F1FF0 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?IsLoaded@CCacheInstance@@QEBA_NXZ @ 0x1800FA0C4 (-IsLoaded@CCacheInstance@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::RefreshCache(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  CAppResolverCacheManager **v4; // rsi
  CCacheInstance *CacheInstance; // rax
  bool IsLoaded; // al
  int v8; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-1Ch] BYREF
  DWORD dwFlags; // [rsp+28h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  v4 = (CAppResolverCacheManager **)a1;
  if ( !CAppResolver::s_fIsExplorerProcess )
    return 2147500037LL;
  if ( (a2 & 4) != 0 )
  {
    v9 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
      L"ResetCache",
      &v9);
    a1 = v9;
    if ( v9 )
    {
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
        L"ResetCache",
        0);
      a1 = v9;
    }
    if ( (v3 & 0x40) != 0 )
      a1 = 1LL;
    v9 = a1;
    if ( (a1 & 1) == 0 )
    {
      if ( GetProfileType(&dwFlags)
        && (dwFlags & 3) == 3
        && (CacheInstance = CAppResolverCacheManager::GetCacheInstance(v4[11])) != 0LL )
      {
        IsLoaded = CCacheInstance::IsLoaded(CacheInstance);
        a1 = v9;
        if ( !IsLoaded )
          a1 = 1LL;
        v9 = a1;
      }
      else
      {
        a1 = v9;
      }
    }
    if ( (a1 & 9) != 0 )
    {
      v3 |= 3u;
      v2 = 2;
    }
    else
    {
      v8 = 1;
      CAppResolver::IsCacheMatchingLanguage((CAppResolver *)v4, &v8);
      if ( v8 )
      {
        if ( (v9 & 4) != 0 )
        {
          v3 |= 1u;
          v2 = 6;
        }
        else
        {
          v3 |= 0x100u;
          v2 = 1;
        }
      }
      else
      {
        v3 |= 1u;
        v2 = 5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    Template_dd(a1, a2, v2, v3);
  return CAppResolverCacheManager::RefreshCache(v4[11], v3);
}
