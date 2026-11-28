/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C0112860
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C018DDC4 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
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
  unsigned int v8; // esi
  char v9; // r13
  _DWORD *v10; // r12
  unsigned int v11; // ebx
  _DWORD *v14; // r15
  unsigned __int64 v15; // rdx
  unsigned int v16; // r14d
  unsigned int v17; // ebx
  unsigned __int32 v18; // ebx
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned int v22; // [rsp+60h] [rbp+8h]
  __int64 v24; // [rsp+70h] [rbp+18h]

  v24 = a3;
  v8 = a8;
  v9 = 0;
  v22 = 0;
  v10 = 0LL;
  v11 = 0;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_24;
  while ( 1 )
  {
    v14 = (_DWORD *)(v8 + a3);
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4235710778_61359073_FeatureDescriptorDetails) )
    {
      v15 = *(unsigned int *)(a4 + 4);
      if ( (unsigned __int64)v8 + 9 > v15 )
        goto LABEL_19;
      v16 = *((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 9;
      if ( v16 + v8 > (unsigned int)v15 )
        goto LABEL_19;
    }
    else
    {
      v16 = *((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 9;
    }
    if ( v16 + v11 > a6 )
      break;
    v10 = (_DWORD *)(a5 + v11 + v22);
    memmove(v10, v14, v16);
    v22 += v16 + v11;
    a6 -= v16 + v11;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4235710778_61359073_FeatureDescriptorDetails) )
    {
      v17 = *v14;
      if ( !*v14 )
        v17 = (*((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 12) & 0xFFFFFFFC;
      if ( v17 < ((v16 + 3) & 0xFFFFFFFC) || v17 + v8 < v8 )
        goto LABEL_19;
      v8 += v17;
    }
    else
    {
      v17 = (v16 + 3) & 0xFFFFFFFC;
      v8 += v17;
    }
    v11 = v17 - v16;
    if ( !a7 )
    {
      a3 = v24;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    goto LABEL_19;
  }
  v9 = 1;
LABEL_19:
  if ( !v10 )
  {
LABEL_24:
    *(_QWORD *)(a1 + 8) = 0LL;
    v20 = *(_DWORD *)(a4 + 4);
    if ( v20 )
    {
      if ( v8 < v20 )
      {
        v18 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 919886LL;
          goto LABEL_32;
        }
      }
      else
      {
        v18 = -2147483630;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 919882LL;
          goto LABEL_32;
        }
      }
    }
    else
    {
      v18 = -1073741742;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 919878LL;
        goto LABEL_32;
      }
    }
LABEL_33:
    *(_DWORD *)a1 = v18;
    return a1;
  }
  *(_DWORD *)(a2 + 36) = v8;
  *v10 = 0;
  *(_QWORD *)(a1 + 8) = v22;
  if ( v9 )
  {
    v18 = -2147483643;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 919920LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
      goto LABEL_33;
    }
    goto LABEL_33;
  }
  *(_DWORD *)a1 = 0;
  return a1;
}
