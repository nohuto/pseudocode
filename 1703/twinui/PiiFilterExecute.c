/*
 * XREFs of PiiFilterExecute @ 0x1804DDAF0
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801F2FC8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     _wcsnicmp_0 @ 0x180120DF6 (_wcsnicmp_0.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 *     AslPathClean @ 0x1804DDD00 (AslPathClean.c)
 */

__int64 __fastcall PiiFilterExecute(
        wchar_t *PathOut,
        unsigned __int64 Handle,
        unsigned __int64 *Path,
        const wchar_t *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // rcx
  unsigned int v10; // ebp
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  const wchar_t **v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // kr00_8
  unsigned __int64 v16; // rcx
  const wchar_t **v17; // rax
  const wchar_t *v18; // rdx
  size_t v19; // rsi
  __int64 *v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rax

  v7 = AslPathClean(a4, PathOut, (unsigned __int64)Path);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = Path[2];
    v10 = 0;
    if ( v9 )
    {
      v11 = 0LL;
      v12 = -1LL;
      while ( 1 )
      {
        v13 = 0LL;
        if ( v11 < v9 )
        {
          v15 = v11;
          v14 = Path[1] * v11;
          if ( is_mul_ok(Path[1], v15)
            && (v16 = Path[5], v17 = (const wchar_t **)(v16 + v14), (unsigned __int64)v17 >= v16) )
          {
            v13 = v17;
          }
          else
          {
            v13 = 0LL;
          }
        }
        v18 = *v13;
        v19 = -1LL;
        do
          ++v19;
        while ( v18[v19] );
        if ( !wcsnicmp_0(a4, v18, v19) && (a4[v19] == 92 || !a4[v19]) )
          break;
        v9 = Path[2];
        v11 = ++v10;
        if ( v10 >= v9 )
          return 0;
      }
      v20 = 0LL;
      if ( v10 < Path[2] )
      {
        if ( is_mul_ok(Path[1], v10) && (v21 = Path[5], v21 + Path[1] * v10 >= v21) )
          v20 = (__int64 *)(v21 + Path[1] * v10);
        else
          v20 = 0LL;
      }
      v22 = *v20;
      do
        ++v12;
      while ( *(_WORD *)(v22 + 2 * v12) );
      wcscpy_s(PathOut, 0x104uLL, (const wchar_t *)(v22 + 2 * (v12 + 1)));
      wcscat_s(PathOut, 0x104uLL, &a4[v19]);
    }
    return 0;
  }
  else
  {
    AslLogCallPrintf(1u, "PiiFilterExecute", 0x1C1uLL, "Failed to clean path [%x]", v7);
  }
  return v8;
}
