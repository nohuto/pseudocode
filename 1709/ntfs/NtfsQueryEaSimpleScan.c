/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C01499CC
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01C06C0 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

__int64 __fastcall NtfsQueryEaSimpleScan(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  char v9; // r12
  _DWORD *v10; // rsi
  unsigned int v11; // r15d
  unsigned int v12; // r14d
  __int64 v14; // rax
  __int64 v16; // rdx
  unsigned int v17; // r13d
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned int v21; // r15d
  unsigned int v22; // r14d
  __int64 v23; // r8

  v8 = a8;
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v14 = a3;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_5;
  while ( 1 )
  {
    v16 = v14 + v8;
    v17 = *(unsigned __int16 *)(v16 + 6) + *(unsigned __int8 *)(v16 + 5) + 9;
    if ( v12 + v17 > a6 )
      break;
    v21 = v12 + v11;
    v10 = (_DWORD *)(a5 + v21);
    memmove(v10, (const void *)v16, v17);
    v11 = v17 + v21;
    a6 -= v12 + v17;
    v22 = (v17 + 3) & 0xFFFFFFFC;
    v8 += v22;
    v12 = v22 - v17;
    if ( !a7 )
    {
      v14 = a3;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    goto LABEL_4;
  }
  v9 = 1;
LABEL_4:
  if ( !v10 )
  {
LABEL_5:
    *(_QWORD *)(a1 + 8) = 0LL;
    v18 = *(_DWORD *)(a4 + 4);
    if ( v18 )
    {
      if ( v8 >= v18 )
      {
        v19 = -2147483630;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_8;
        v23 = 919558LL;
      }
      else
      {
        v19 = -1073741789;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_8;
        v23 = 919562LL;
      }
    }
    else
    {
      v19 = -1073741742;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_8;
      v23 = 919554LL;
    }
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v23);
    goto LABEL_8;
  }
  *(_DWORD *)(a2 + 36) = v8;
  *v10 = 0;
  *(_QWORD *)(a1 + 8) = v11;
  if ( !v9 )
  {
    *(_DWORD *)a1 = 0;
    return a1;
  }
  v19 = -2147483643;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v23 = 919596LL;
    goto LABEL_22;
  }
LABEL_8:
  *(_DWORD *)a1 = v19;
  return a1;
}
