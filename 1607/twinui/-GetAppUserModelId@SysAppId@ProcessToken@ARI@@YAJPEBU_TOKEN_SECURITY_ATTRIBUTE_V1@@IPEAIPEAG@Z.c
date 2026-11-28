/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18017533C
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800FE56C (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x1800FFB80 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned __int16 *v4; // rdi
  unsigned int v7; // esi
  __int64 v9; // rax
  int v10; // ebp
  int v11; // ebx
  wchar_t *v12; // rax
  _BYTE *v13; // r12
  __int64 v14; // rax
  int v15; // edi
  size_t v16; // rbx
  __int64 v17; // rdi
  _WORD *v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  _WORD *v23; // rbx
  __int64 v24; // [rsp+20h] [rbp-38h]
  unsigned int v25; // [rsp+60h] [rbp+8h]

  v4 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v7 = (unsigned int)a2;
  v9 = v4[8] >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v23 = (_WORD *)(2 * v9);
    memcpy_0(0LL, *((const void **)v4 + 3), 2 * v9);
    *v23 = 0;
    return 0LL;
  }
  v11 = *v4 >> 1;
  v12 = wcschr(*((const wchar_t **)v4 + 1), 0x5Fu);
  v13 = (_BYTE *)*((_QWORD *)v4 + 1);
  v24 = (unsigned int)(v11 - 13);
  v14 = ((char *)(v12 + 1) - v13) >> 1;
  v15 = v14 + 14;
  v25 = v14 + 13;
  if ( v7 >= (int)v14 + 14 )
  {
    v16 = 2LL * (unsigned int)v14;
    memcpy_0(a4, v13, v16);
    *(_OWORD *)((char *)a4 + v16) = *(_OWORD *)&v13[2 * v24];
    *(_QWORD *)((char *)a4 + v16 + 16) = *(_QWORD *)&v13[2 * v24 + 16];
    *(_WORD *)((char *)a4 + v16 + 24) = *(_WORD *)&v13[2 * v24 + 24];
    *((_WORD *)a4 + v25) = 0;
    if ( v7 >= v15 + v10 )
    {
      v17 = (unsigned int)(v15 - 1);
      v18 = (_WORD *)a4 + v17;
      *v18 = 33;
      v19 = *((_QWORD *)this + 4);
      v20 = *(unsigned __int16 *)(v19 + 16) >> 1;
      if ( v7 - (unsigned int)v17 - 1 >= (int)v20 + 1 )
      {
        v21 = v20;
        memcpy_0(v18 + 1, *(const void **)(v19 + 24), 2 * v20);
        v18[v21 + 1] = 0;
      }
      *a3 = v17 + v10 + 1;
      return 0LL;
    }
  }
  *a3 = v15 + v10;
  return 122LL;
}
