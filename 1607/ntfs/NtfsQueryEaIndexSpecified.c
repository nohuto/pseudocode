/*
 * XREFs of NtfsQueryEaIndexSpecified @ 0x1C018DDC4
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0112860 (NtfsQueryEaSimpleScan.c)
 */

__int64 __fastcall NtfsQueryEaIndexSpecified(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  unsigned int v8; // ebx
  int v13; // ebp
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned __int32 v16; // ebx
  __int64 v17; // r8
  _BYTE v19[16]; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0;
  v13 = 1;
  if ( !a7 || !*(_DWORD *)(a4 + 4) )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v16 = -1073741743;
    if ( NtfsStatusDebugFlags )
    {
      v17 = 919576LL;
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  if ( a7 > 1 )
  {
    while ( v8 < *(_DWORD *)(a4 + 4) )
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4235710778_61359073_FeatureDescriptorDetails) )
      {
        if ( (unsigned __int64)v8 + 9 > *(unsigned int *)(a4 + 4) )
          goto LABEL_15;
        v14 = *(_DWORD *)(v8 + a3);
        if ( !v14 )
          v14 = (*(unsigned __int16 *)(v8 + a3 + 6) + *(unsigned __int8 *)(v8 + a3 + 5) + 12) & 0xFFFFFFFC;
        if ( v14 + v8 < v8 )
          goto LABEL_15;
        v8 += v14;
      }
      else
      {
        v15 = *(_DWORD *)(v8 + a3);
        if ( !v15 )
          v15 = (*(unsigned __int16 *)(v8 + a3 + 6) + *(unsigned __int8 *)(v8 + a3 + 5) + 12) & 0xFFFFFFFC;
        v8 += v15;
      }
      if ( ++v13 >= a7 )
        goto LABEL_15;
    }
LABEL_16:
    if ( v13 == a7 )
    {
      v16 = -2147483630;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 919633LL;
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
      }
    }
    else
    {
      v16 = -1073741743;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 919641LL;
        goto LABEL_24;
      }
    }
LABEL_25:
    *(_DWORD *)a1 = v16;
    return a1;
  }
LABEL_15:
  if ( v8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_16;
  *(_OWORD *)a1 = *(_OWORD *)NtfsQueryEaSimpleScan((__int64)v19, a2, a3, a4, a5, a6, a8, v8);
  return a1;
}
