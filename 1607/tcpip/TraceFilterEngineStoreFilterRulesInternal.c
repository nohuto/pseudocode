/*
 * XREFs of TraceFilterEngineStoreFilterRulesInternal @ 0x1C01956B8
 * Callers:
 *     TraceFilterEngineValidateAndStoreRules @ 0x1C01957C4 (TraceFilterEngineValidateAndStoreRules.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     TraceFilterEngineValidateRule @ 0x1C019584C (TraceFilterEngineValidateRule.c)
 */

__int64 __fastcall TraceFilterEngineStoreFilterRulesInternal(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  char *v6; // rbp
  unsigned int v8; // r12d
  unsigned __int16 *v9; // rsi
  unsigned int v10; // edi
  unsigned int v11; // edi
  int v12; // r10d
  unsigned __int8 v13; // r11
  unsigned int v14; // eax

  v3 = 0;
  v6 = 0LL;
  if ( !a3 )
    return 3221225485LL;
  v8 = *a3;
  *a3 = 256;
  if ( a2 )
  {
    if ( v8 < 0x100 )
      return 3221225485LL;
    v6 = (char *)(a2 + 256);
  }
  if ( a1 && *(_DWORD *)(a1 + 12) == 12461 )
  {
    v9 = *(unsigned __int16 **)a1;
    v10 = *(_DWORD *)(a1 + 8);
    while ( v10 >= 4 )
    {
      v11 = v10 - 4;
      if ( *(_BYTE *)v9 < 0x20u && v9[1] <= v11 )
      {
        if ( !(unsigned __int8)TraceFilterEngineValidateRule(v9, v11 + 4) )
          return (unsigned int)-1073741811;
        *a3 += v12 + 4;
        if ( a2 )
        {
          if ( *a3 <= v8 )
          {
            *(_QWORD *)(a2 + 8LL * v13) = v6;
            memmove(v6, v9, (unsigned int)v9[1] + 4);
            v6 += (unsigned int)v9[1] + 4;
          }
        }
      }
      v14 = v9[1];
      if ( v11 < v14 )
        return (unsigned int)-1073741811;
      v10 = v11 - v14;
      v9 = (unsigned __int16 *)((char *)v9 + v14 + 4);
    }
  }
  return v3;
}
