/*
 * XREFs of NtfsTelemetryCollectPerfData @ 0x1C0014DC0
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C00047C0 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00152E0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTelemetryCollectPerfData(__int64 a1, __int64 a2, unsigned int *a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v7; // r11
  __int64 v8; // r10
  LONGLONG v9; // r9
  __int64 result; // rax
  unsigned int v11; // edx
  int v12; // r11d
  __int64 v13; // rsi
  int v14; // ebx
  __int64 *v15; // rcx
  LONGLONG *v16; // rax
  int v17; // edi
  unsigned int v18; // edx
  unsigned int v19; // r8d
  int v20; // edi
  unsigned int LockArray_high; // r8d
  unsigned int v22; // r8d
  _QWORD *v23; // rcx
  unsigned int v24; // eax
  __int64 **i; // rcx
  __int64 v26; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *((_QWORD *)a3 + 9);
  v8 = *(_QWORD *)(a2 + 56);
  v9 = PerformanceCounter.QuadPart - v7;
  if ( !v8 )
  {
    for ( i = *(__int64 ***)(a2 + 8); i; v8 += v26 )
    {
      v26 = *((unsigned int *)i + 10);
      i = (__int64 **)*i;
    }
  }
  result = *a3;
  v11 = HIBYTE(*a3) & 0x1F;
  if ( v8 > 0 && v11 < 0x12 && v7 > 9 )
  {
    v12 = dword_1C00736E4;
    v13 = *(_QWORD *)(a1 + 8424);
    v14 = dword_1C00736E8;
    v15 = (__int64 *)qword_1C00736F0;
    v16 = (LONGLONG *)qword_1C00736F8;
    v17 = v11 * dword_1C00736D8;
    v18 = 0;
    v19 = 0;
    if ( dword_1C00736E4 )
    {
      while ( v8 > *v15 )
      {
        ++v19;
        ++v15;
        if ( v19 >= dword_1C00736E4 )
          goto LABEL_8;
      }
      v12 = v19;
    }
LABEL_8:
    v20 = v12 * dword_1C00736DC + v17;
    if ( dword_1C00736E8 )
    {
      while ( v9 > *v16 )
      {
        ++v18;
        ++v16;
        if ( v18 >= dword_1C00736E8 )
          goto LABEL_11;
      }
      v14 = v18;
    }
LABEL_11:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( NtfsNumberProcessors == 8 )
      v22 = LockArray_high & 7;
    else
      v22 = LockArray_high % NtfsNumberProcessors;
    v23 = (_QWORD *)(v13 + (unsigned int)dword_1C0073708 * v22 + 24 * (v20 + v14));
    ++*v23;
    v23[1] += v8;
    v23[2] += v9;
    v24 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( NtfsNumberProcessors == 8 )
      result = v24 & 7;
    else
      result = v24 % NtfsNumberProcessors;
    if ( v22 != (_DWORD)result )
      ++TelemetryGlobalPerfContext;
  }
  return result;
}
