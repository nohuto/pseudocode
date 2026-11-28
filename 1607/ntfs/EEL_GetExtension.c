/*
 * XREFs of EEL_GetExtension @ 0x1C020D9EC
 * Callers:
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C020CDA8 (EdpEnforcementLog_FileAccessDenied.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EEL_GetExtension(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // r8
  __int64 v5; // r10
  int v6; // ecx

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
      while ( 1 )
      {
        result = v4;
        v6 = *(unsigned __int16 *)(v5 + 2LL * v4);
        if ( v6 == 46 )
          break;
        if ( v6 == 58 )
        {
          v3 = v4 + 1;
        }
        else if ( v6 == 92 )
        {
          return result;
        }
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
