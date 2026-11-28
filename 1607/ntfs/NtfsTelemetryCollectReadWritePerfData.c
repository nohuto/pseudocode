/*
 * XREFs of NtfsTelemetryCollectReadWritePerfData @ 0x1C00170C0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0016D40 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0017560 (NtfsAsyncCachedReadCompletionCallBack.c)
 * Callees:
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C00227E0 (NtfsTelemetryPostFileObjectInfo.c)
 */

__int64 __fastcall NtfsTelemetryCollectReadWritePerfData(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  LONGLONG v9; // rbx
  __int64 result; // rax
  unsigned int v11; // edi
  unsigned int v12; // ebp
  int v13; // r10d
  unsigned int v14; // r8d
  __int64 v15; // r14
  int v16; // r11d
  unsigned int *v17; // rcx
  LONGLONG *v18; // rdx
  unsigned int LockArray_high; // r9d
  unsigned int v20; // r9d
  _QWORD *v21; // rax
  unsigned int v22; // eax
  __int64 **i; // rdx
  __int64 v24; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *(_QWORD *)(a3 + 72);
  v8 = *(_QWORD *)(a2 + 56);
  v9 = PerformanceCounter.QuadPart - v7;
  if ( !v8 )
  {
    for ( i = *(__int64 ***)(a2 + 8); i; v8 += v24 )
    {
      v24 = *((unsigned int *)i + 10);
      i = (__int64 **)*i;
    }
  }
  result = HIBYTE(*(_DWORD *)a3);
  v11 = HIBYTE(*(_DWORD *)a3) & 0xF;
  if ( (result & 0x10) != 0 )
    v11 += 12;
  if ( v8 <= 0 || v11 >= 0x12 || v7 <= 18 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8604));
  }
  else
  {
    v12 = 0;
    if ( v9 > *(_QWORD *)(a1 + 8616) )
      NtfsTelemetryPostFileObjectInfo(
        a1,
        a2,
        1,
        (unsigned __int8)v11,
        0LL,
        v8,
        v7,
        1000 * v9 / NtfsPerformanceFrequency.QuadPart,
        0);
    v13 = dword_1C0079358;
    v14 = 0;
    v15 = *(_QWORD *)(a1 + 8448);
    v16 = dword_1C007935C;
    v17 = (unsigned int *)qword_1C0079360;
    v18 = (LONGLONG *)qword_1C0079370;
    if ( dword_1C0079358 )
    {
      while ( v8 > *v17 )
      {
        ++v14;
        ++v17;
        if ( v14 >= dword_1C0079358 )
          goto LABEL_12;
      }
      v13 = v14;
    }
LABEL_12:
    if ( dword_1C007935C )
    {
      while ( v9 > *v18 )
      {
        ++v12;
        ++v18;
        if ( v12 >= dword_1C007935C )
          goto LABEL_15;
      }
      v16 = v12;
    }
LABEL_15:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( NtfsNumberProcessors == 8 )
      v20 = LockArray_high & 7;
    else
      v20 = LockArray_high % NtfsNumberProcessors;
    v21 = (_QWORD *)(v15 + dword_1C0079378 * v20 + 24 * (v16 + dword_1C0079350 * v13 + v11 * dword_1C007934C));
    ++*v21;
    v21[2] += v8;
    v21[1] += v9;
    v22 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( NtfsNumberProcessors == 8 )
      result = v22 & 7;
    else
      result = v22 % NtfsNumberProcessors;
    if ( v20 != (_DWORD)result )
      ++dword_1C0079418;
  }
  return result;
}
