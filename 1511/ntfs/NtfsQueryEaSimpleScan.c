/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C0104A70
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01948E0 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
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
  unsigned int v16; // eax
  NTSTATUS v17; // edi
  __int64 v19; // rdx
  unsigned int v20; // r13d
  unsigned int v21; // r15d
  unsigned int v22; // r14d
  int v23; // r8d

  v8 = a8;
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v14 = a3;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_2;
  while ( 1 )
  {
    v19 = v14 + v8;
    v20 = *(unsigned __int16 *)(v19 + 6) + *(unsigned __int8 *)(v19 + 5) + 9;
    if ( v12 + v20 > a6 )
      break;
    v21 = v12 + v11;
    v10 = (_DWORD *)(a5 + v21);
    memmove(v10, (const void *)v19, v20);
    v11 = v20 + v21;
    a6 -= v12 + v20;
    v22 = (v20 + 3) & 0xFFFFFFFC;
    v8 += v22;
    v12 = v22 - v20;
    if ( !a7 )
    {
      v14 = a3;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    goto LABEL_8;
  }
  v9 = 1;
LABEL_8:
  if ( v10 )
  {
    *(_DWORD *)(a2 + 36) = v8;
    *v10 = 0;
    *(_QWORD *)(a1 + 8) = v11;
    if ( !v9 )
    {
      *(_DWORD *)a1 = 0;
      return a1;
    }
    v17 = -2147483643;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v23 = 919635;
      goto LABEL_22;
    }
  }
  else
  {
LABEL_2:
    *(_QWORD *)(a1 + 8) = 0LL;
    v16 = *(_DWORD *)(a4 + 4);
    if ( v16 )
    {
      if ( v8 >= v16 )
      {
        v17 = -2147483630;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v23 = 919597;
          goto LABEL_22;
        }
      }
      else
      {
        v17 = -1073741789;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v23 = 919601;
LABEL_22:
          NtfsStatusTraceAndDebugInternal(0LL, v17, v23);
        }
      }
    }
    else
    {
      v17 = -1073741742;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v23 = 919593;
        goto LABEL_22;
      }
    }
  }
  *(_DWORD *)a1 = v17;
  return a1;
}
