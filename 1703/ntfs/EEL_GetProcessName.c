/*
 * XREFs of EEL_GetProcessName @ 0x1C02196B8
 * Callers:
 *     EEL_GetProcessInfo @ 0x1C021956C (EEL_GetProcessInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EEL_GetProcessName(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // r8
  __int64 v5; // r10

  result = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_WORD *)a2 = 0;
  v3 = *(_WORD *)a1 >> 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v3 != 1 )
    {
      v5 = *(_QWORD *)(a1 + 8);
      while ( *(_WORD *)(v5 + 2LL * v4) != 92 )
      {
        result = 0xFFFFLL;
        if ( !--v4 )
          return result;
      }
      *(_QWORD *)(a2 + 8) = v5 + 2 * (v4 + 1LL);
      result = 2LL * (v3 - v4 - 1);
      *(_WORD *)(a2 + 2) = result;
      *(_WORD *)a2 = result;
    }
  }
  return result;
}
