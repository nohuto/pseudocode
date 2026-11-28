/*
 * XREFs of ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800EF320
 * Callers:
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _GetProcessCommandLine @ 0x180073088 (_GetProcessCommandLine.c)
 *     ?GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1800735A8 (-GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU-$OFFSET@VCCacheShortcut@.c)
 *     ?HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z @ 0x180086534 (-HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x180185C38 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ?GetAppID@CCacheAppInfo@@QEBAPEBGPEBX@Z @ 0x1801A2E64 (-GetAppID@CCacheAppInfo@@QEBAPEBGPEBX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall CAppResolver::_GetBestAppIDForProcess(
        CAppResolverCacheManager **this,
        DWORD a2,
        const unsigned __int16 *a3,
        char **a4)
{
  const WCHAR *v4; // rsi
  char **v6; // r14
  HANDLE v7; // rax
  int v8; // edi
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v10; // rbp
  __int64 v11; // rcx
  char *v12; // r13
  signed int v13; // edx
  char v14; // r14
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  CCacheAppInfo *v21; // rbx
  __int64 v22; // rax
  const WCHAR *v23; // rcx
  int v25; // esi
  AppResolverCacheHelpers *ShortcutByIndex; // rax
  const unsigned __int16 *v27; // r9
  const WCHAR *AppID; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r9
  int v32; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-10F8h]
  int v34; // [rsp+30h] [rbp-10E8h]
  const WCHAR *ArgsW; // [rsp+48h] [rbp-10D0h]
  struct CCacheInstance *v38; // [rsp+50h] [rbp-10C8h]
  __int64 v39; // [rsp+58h] [rbp-10C0h]
  HANDLE hObject; // [rsp+60h] [rbp-10B8h]
  WCHAR pszPath[2088]; // [rsp+70h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1118h] [rbp+0h]

  v4 = a3;
  *a4 = 0LL;
  v6 = a4;
  v7 = OpenProcess(0x410u, 0, a2);
  hObject = v7;
  v8 = -2147467259;
  if ( !v7 )
    return (unsigned int)v8;
  if ( (unsigned int)GetProcessCommandLine(v7, pszPath) )
  {
    PathRemoveBlanksW(pszPath);
    ArgsW = PathGetArgsW(pszPath);
    if ( ArgsW )
    {
      v34 = -2147467259;
      CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[11]);
      v38 = CacheInstance;
      v10 = CacheInstance;
      if ( CacheInstance )
      {
        v11 = *((_QWORD *)CacheInstance + 4);
        v12 = (char *)*((_QWORD *)CacheInstance + 2);
        if ( v11 )
          v13 = *(_DWORD *)(v11 + 40);
        else
          v13 = 0;
        v14 = 0;
        v15 = v13;
        v16 = 0LL;
        v39 = v13;
        do
        {
          if ( v16 >= v15 )
            break;
          v17 = *((_QWORD *)v10 + 2);
          v18 = *(unsigned int *)(*((_QWORD *)v10 + 4) + 36LL);
          if ( (_DWORD)v18 == -1 )
            v19 = 0LL;
          else
            v19 = v17 + v18;
          v20 = *(unsigned int *)(v19 + 4 * v16);
          if ( (_DWORD)v20 == -1 )
            v21 = 0LL;
          else
            v21 = (CCacheAppInfo *)(v17 + v20);
          v22 = *((unsigned int *)v21 + 4);
          if ( (_DWORD)v22 == -1 )
            v23 = 0LL;
          else
            v23 = (const WCHAR *)&v12[v22];
          if ( CompareStringOrdinal(v23, -1, v4, -1, 1) == 2 )
          {
            v25 = 0;
            do
            {
              if ( v25 >= *((_DWORD *)v21 + 3) )
                break;
              ShortcutByIndex = (AppResolverCacheHelpers *)CCacheAppInfo::GetShortcutByIndex(
                                                             (__int64)v21,
                                                             (__int64)v12,
                                                             v25,
                                                             0LL);
              if ( ShortcutByIndex )
              {
                if ( AppResolverCacheHelpers::HasSameArguments(
                       ShortcutByIndex,
                       (const struct CCacheShortcut *)v12,
                       ArgsW,
                       v27) )
                {
                  v14 = 1;
                  AppID = CCacheAppInfo::GetAppID(v21, v12);
                  v31 = -1LL;
                  do
                    ++v31;
                  while ( AppID[v31] );
                  v32 = _AllocStringWorker<CTCoAllocPolicy>(v30, v29, AppID, v31, bIgnoreCase, a4);
                  v34 = v32;
                  if ( v32 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x696,
                      (__int64)"shell\\shell32\\appresolver.cpp",
                      (const char *)(unsigned int)v32);
                }
              }
              ++v25;
            }
            while ( !v14 );
            v10 = v38;
            v15 = v39;
            v4 = a3;
          }
          ++v16;
        }
        while ( !v14 );
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
          CCacheInstance::`scalar deleting destructor'(v10, v13);
        v6 = a4;
        v8 = v34;
      }
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x67F,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL);
    }
  }
  CloseHandle(hObject);
  if ( v8 < 0 || *v6 )
    return (unsigned int)v8;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6A5,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
