/*
 * XREFs of NtfsDeleteEa @ 0x1C018DB0C
 * Callers:
 *     NtfsBuildEaList @ 0x1C010109C (NtfsBuildEaList.c)
 *     NtfsPurgeKernelEA @ 0x1C0113210 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

void *__fastcall NtfsDeleteEa(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  char *v5; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned int v9; // ebp
  unsigned int v10; // eax

  v4 = a3;
  v5 = (char *)(a3 + *(_QWORD *)(a2 + 16));
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1615838523_62082438_FeatureDescriptorDetails) )
  {
    v7 = *(unsigned int *)(a2 + 12);
    if ( v4 + 9 > v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 918864LL);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918864LL);
    }
    v8 = *(unsigned int *)v5;
    if ( (_DWORD)v8 )
    {
      if ( (unsigned int)v8 > (int)v7 - (int)v4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 918871LL);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918871LL);
      }
      if ( *((unsigned __int16 *)v5 + 3) + (unsigned __int64)(unsigned __int8)v5[5] + 9 > v8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 918876LL);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918876LL);
      }
    }
    else if ( v4 + ((*((unsigned __int16 *)v5 + 3) + (unsigned __int8)v5[5] + 12LL) & 0xFFFFFFFFFFFFFFFCuLL) > v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 918883LL);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918883LL);
    }
  }
  if ( v5[4] < 0 )
    --*(_WORD *)(a2 + 4);
  *(_DWORD *)a2 += -5 - *((unsigned __int16 *)v5 + 3) - (unsigned __int8)v5[5];
  v9 = *(_DWORD *)v5;
  if ( !*(_DWORD *)v5 )
    v9 = (*((unsigned __int16 *)v5 + 3) + (unsigned __int8)v5[5] + 12) & 0xFFFFFFFC;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1615838523_62082438_FeatureDescriptorDetails)
    && *(_DWORD *)(a2 + 8) < v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 918909LL);
    NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918909LL);
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4101396794_63587299_FeatureDescriptorDetails) )
  {
    v10 = *(_DWORD *)(a2 + 8);
    if ( (unsigned int)v4 > v10 || v9 > v10 - (unsigned int)v4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 918918LL);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918918LL);
    }
  }
  *(_DWORD *)(a2 + 8) -= v9;
  memmove(v5, &v5[*(unsigned int *)v5], (unsigned int)(*(_DWORD *)(a2 + 8) - v4));
  return memset((void *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8)), 0, v9);
}
