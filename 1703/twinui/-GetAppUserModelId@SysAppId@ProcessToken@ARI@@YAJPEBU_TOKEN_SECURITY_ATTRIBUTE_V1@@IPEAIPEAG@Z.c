/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800AC870
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180038364 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x180068D50 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        const _TOKEN_SECURITY_ATTRIBUTE_V1 *sysAppId,
        unsigned int lengthAvailable,
        unsigned int *length,
        wchar_t *appUserModelId)
{
  __int64 *pInt64; // rbp
  __int64 v9; // rax
  int v10; // edi
  int v11; // ebx
  wchar_t *v12; // rax
  _BYTE *v13; // rbp
  __int64 v14; // rax
  int v15; // r14d
  __int64 v16; // rbx
  __int64 v17; // rbp
  wchar_t *v18; // r14
  __int64 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  _WORD *v23; // rbx
  __int64 v24; // [rsp+20h] [rbp-38h]
  int v25; // [rsp+60h] [rbp+8h]

  pInt64 = sysAppId->Values.pInt64;
  v9 = *((unsigned __int16 *)pInt64 + 8) >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v23 = (_WORD *)(2 * v9);
    memcpy_0(0LL, (const void *)pInt64[3], 2 * v9);
    *v23 = 0;
    return 0LL;
  }
  v11 = *(unsigned __int16 *)pInt64 >> 1;
  v12 = wcschr((const wchar_t *)pInt64[1], 0x5Fu);
  v13 = (_BYTE *)pInt64[1];
  v24 = (unsigned int)(v11 - 13);
  v14 = ((char *)(v12 + 1) - v13) >> 1;
  v15 = v14 + 14;
  v25 = v14 + 13;
  if ( lengthAvailable >= (int)v14 + 14 )
  {
    v16 = (unsigned int)v14;
    memcpy_0(appUserModelId, v13, v16 * 2);
    *(_OWORD *)&appUserModelId[v16] = *(_OWORD *)&v13[2 * v24];
    *(_QWORD *)&appUserModelId[v16 + 8] = *(_QWORD *)&v13[2 * v24 + 16];
    appUserModelId[v16 + 12] = *(_WORD *)&v13[2 * v24 + 24];
    appUserModelId[v25] = 0;
    if ( lengthAvailable >= v15 + v10 )
    {
      v17 = (unsigned int)(v15 - 1);
      v18 = &appUserModelId[v17];
      *v18 = 33;
      v19 = sysAppId->Values.pInt64;
      v20 = *((unsigned __int16 *)v19 + 8) >> 1;
      if ( lengthAvailable - (unsigned int)v17 - 1 >= (int)v20 + 1 )
      {
        v21 = v20;
        memcpy_0(v18 + 1, (const void *)v19[3], 2 * v20);
        v18[v21 + 1] = 0;
      }
      *length = v17 + v10 + 1;
      return 0LL;
    }
  }
  *length = v15 + v10;
  return 122LL;
}
