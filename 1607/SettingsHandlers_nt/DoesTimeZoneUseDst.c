/*
 * XREFs of DoesTimeZoneUseDst @ 0x180292240
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800FC3EC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ExtractTimeZoneId @ 0x1802918BC (ExtractTimeZoneId.c)
 *     SetSystemTimeZone @ 0x18029299C (SetSystemTimeZone.c)
 * Callees:
 *     GetCurrentTzObservanceInfo @ 0x1802922AC (GetCurrentTzObservanceInfo.c)
 */

__int64 __fastcall DoesTimeZoneUseDst(const wchar_t *a1, BOOL *a2, int *a3)
{
  __int64 result; // rax
  int v6; // ecx
  BOOL v7; // r9d
  _BYTE v8[266]; // [rsp+20h] [rbp-238h] BYREF
  __int16 v9; // [rsp+12Ah] [rbp-12Eh]
  __int16 v10; // [rsp+23Eh] [rbp-1Ah]

  result = GetCurrentTzObservanceInfo(a1, v8);
  v6 = 0;
  if ( (int)result >= 0 )
  {
    v7 = v10 != 0;
    if ( a2 )
      *a2 = v7;
    if ( a3 )
    {
      if ( v7 || v9 )
        v6 = 1;
      *a3 = v6;
    }
  }
  return result;
}
