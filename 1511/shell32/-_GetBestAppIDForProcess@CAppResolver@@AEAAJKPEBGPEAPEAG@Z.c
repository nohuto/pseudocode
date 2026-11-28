/*
 * XREFs of ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800F57A0
 * Callers:
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F6650 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1800C421C (-GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU-$OFFSET@VCCacheShortcut@.c)
 *     sub_1800C5EC0 @ 0x1800C5EC0 (sub_1800C5EC0.c)
 *     ?HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z @ 0x1800D1398 (-HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1802216D8 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::_GetBestAppIDForProcess(
        CAppResolverCacheManager **this,
        DWORD a2,
        const unsigned __int16 *a3,
        char **a4)
{
  char **v5; // rsi
  HANDLE v6; // rax
  int v7; // edi
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v9; // r13
  __int64 v10; // rcx
  const struct CCacheShortcut *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r12
  __int64 v14; // rax
  char v15; // bp
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rsi
  __int64 v21; // rax
  const WCHAR *v22; // rcx
  int v23; // ebx
  AppResolverCacheHelpers *ShortcutByIndex; // rax
  const unsigned __int16 *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rax
  const WCHAR *v28; // r8
  unsigned __int64 v29; // r9
  int v30; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-10F8h]
  __int64 v33; // [rsp+30h] [rbp-10E8h]
  const WCHAR *ArgsW; // [rsp+40h] [rbp-10D8h]
  __int64 v36; // [rsp+48h] [rbp-10D0h]
  HANDLE hObject; // [rsp+58h] [rbp-10C0h]
  struct CCacheInstance *v39; // [rsp+60h] [rbp-10B8h]
  WCHAR pszPath[2088]; // [rsp+70h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1118h] [rbp+0h]

  *a4 = 0LL;
  v5 = a4;
  v6 = OpenProcess(0x410u, 0, a2);
  hObject = v6;
  v7 = -2147467259;
  if ( !v6 )
    return (unsigned int)v7;
  if ( (unsigned int)sub_1800C5EC0(v6, pszPath) )
  {
    PathRemoveBlanksW(pszPath);
    ArgsW = PathGetArgsW(pszPath);
    if ( ArgsW )
    {
      CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[13]);
      v39 = CacheInstance;
      v9 = CacheInstance;
      if ( CacheInstance )
      {
        v10 = *((_QWORD *)CacheInstance + 4);
        v11 = (const struct CCacheShortcut *)*((_QWORD *)CacheInstance + 2);
        if ( v10 )
          LODWORD(v12) = *(_DWORD *)(v10 + 40);
        else
          LODWORD(v12) = 0;
        v13 = 0LL;
        v14 = (int)v12;
        v15 = 0;
        v33 = 0LL;
        v36 = (int)v12;
        do
        {
          if ( v13 >= v14 )
            break;
          v16 = *((_QWORD *)v9 + 2);
          v17 = *(unsigned int *)(*((_QWORD *)v9 + 4) + 36LL);
          if ( (_DWORD)v17 == -1 )
            v18 = 0LL;
          else
            v18 = v16 + v17;
          v19 = *(unsigned int *)(v18 + 4 * v13);
          if ( (_DWORD)v19 == -1 )
            v20 = 0LL;
          else
            v20 = (_DWORD *)(v16 + v19);
          v21 = (unsigned int)v20[4];
          if ( (_DWORD)v21 == -1 )
            v22 = 0LL;
          else
            v22 = (const WCHAR *)((char *)v11 + v21);
          if ( CompareStringOrdinal(v22, -1, a3, -1, 1) == 2 )
          {
            v23 = 0;
            do
            {
              if ( v23 >= v20[3] )
                break;
              ShortcutByIndex = (AppResolverCacheHelpers *)CCacheAppInfo::GetShortcutByIndex(
                                                             (__int64)v20,
                                                             (__int64)v11,
                                                             v23,
                                                             0LL);
              if ( ShortcutByIndex && AppResolverCacheHelpers::HasSameArguments(ShortcutByIndex, v11, ArgsW, v25) )
              {
                v27 = (unsigned int)v20[6];
                v15 = 1;
                v28 = (_DWORD)v27 == -1 ? 0LL : (const WCHAR *)((char *)v11 + v27);
                v29 = -1LL;
                do
                  ++v29;
                while ( v28[v29] );
                v30 = _AllocStringWorker<CTCoAllocPolicy>(v26, v12, v28, v29, bIgnoreCase, a4);
                v7 = v30;
                if ( v30 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x752,
                    (unsigned int)"shell\\shell32\\appresolver.cpp",
                    (const char *)(unsigned int)v30,
                    bIgnoreCase);
              }
              ++v23;
            }
            while ( !v15 );
            v13 = v33;
            v9 = v39;
          }
          v14 = v36;
          v33 = ++v13;
        }
        while ( !v15 );
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9, 0xFFFFFFFF) == 1 )
          CCacheInstance::`scalar deleting destructor'(v9, v12);
        v5 = a4;
      }
    }
    else
    {
      v7 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x73B,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL,
        bIgnoreCase);
    }
  }
  CloseHandle(hObject);
  if ( v7 < 0 || *v5 )
    return (unsigned int)v7;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x761,
    (unsigned int)"shell\\shell32\\appresolver.cpp",
    (const char *)0x80004005LL,
    bIgnoreCase);
  return 2147500037LL;
}
