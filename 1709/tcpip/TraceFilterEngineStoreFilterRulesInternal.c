/*
 * XREFs of TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B0E10
 * Callers:
 *     TraceFilterEngineValidateAndStoreRules @ 0x1C01B0F2C (TraceFilterEngineValidateAndStoreRules.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     TraceFilterEngineValidateRule @ 0x1C01B0FBC (TraceFilterEngineValidateRule.c)
 */

__int64 __fastcall TraceFilterEngineStoreFilterRulesInternal(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // r12d
  unsigned __int16 *v8; // rsi
  unsigned int v9; // edi
  char *v10; // rbp
  __int64 v11; // rdx
  unsigned int v12; // edi
  int v13; // r10d
  unsigned __int8 v14; // r11
  unsigned int v15; // eax

  v3 = 0;
  if ( !a3 )
    return 3221225485LL;
  v7 = *a3;
  *a3 = 256;
  if ( a2 )
  {
    if ( v7 < 0x100 )
      return 3221225485LL;
  }
  if ( a1 && *(_DWORD *)(a1 + 12) == 12461 )
  {
    v8 = *(unsigned __int16 **)a1;
    v9 = *(_DWORD *)(a1 + 8);
    v10 = (char *)((a2 + 256) & -(__int64)(a2 != 0));
    while ( v9 >= 4 )
    {
      v11 = v9;
      v12 = v9 - 4;
      if ( *(_BYTE *)v8 < 0x20u && v8[1] <= v12 )
      {
        if ( !(unsigned __int8)TraceFilterEngineValidateRule(v8, v11) )
          return (unsigned int)-1073741811;
        *a3 += v13 + 4;
        if ( a2 )
        {
          if ( *a3 <= v7 )
          {
            *(_QWORD *)(a2 + 8LL * v14) = v10;
            memmove(v10, v8, (unsigned int)v8[1] + 4);
            v10 += (unsigned int)v8[1] + 4;
          }
        }
      }
      v15 = v8[1];
      if ( v12 < v15 )
        return (unsigned int)-1073741811;
      v9 = v12 - v15;
      v8 = (unsigned __int16 *)((char *)v8 + v15 + 4);
    }
  }
  return v3;
}
