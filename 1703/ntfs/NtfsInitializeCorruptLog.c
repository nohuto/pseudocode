/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1C0121614
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0120B88 (NtfsCalcCorruptLogSize.c)
 *     NtfsStartCorruptLog @ 0x1C0120C5C (NtfsStartCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     NtfsFormatCorruptLog @ 0x1C01A0E84 (NtfsFormatCorruptLog.c)
 *     NtfsResizeCorruptLog @ 0x1C01A122C (NtfsResizeCorruptLog.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int CorruptLog; // ecx
  __int64 v7; // rax
  __int64 v8; // r8
  char v9; // al
  int v10; // ecx
  __int64 v11; // r8
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // [rsp+78h] [rbp-58h]
  char v17; // [rsp+79h] [rbp-57h]
  signed __int32 started; // [rsp+7Ch] [rbp-54h]
  int v19; // [rsp+80h] [rbp-50h]
  unsigned __int64 v20; // [rsp+88h] [rbp-48h]
  __int64 v21; // [rsp+90h] [rbp-40h]
  bool v22; // [rsp+F0h] [rbp+20h]

  v17 = 0;
  v16 = 0;
  v20 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a2 + 7208;
  CorruptLog = NtfsCreateCorruptLog(a1);
  started = CorruptLog;
  if ( CorruptLog >= 0 )
  {
    v22 = CorruptLog == 0;
    if ( a3 )
      v7 = *(_QWORD *)(a2 + 168);
    else
      v7 = *(_QWORD *)(a2 + 176);
    v21 = v7;
    v19 = NtfsCalcCorruptLogSize(a2, a3);
    if ( v22 )
      goto LABEL_27;
    while ( 1 )
    {
      started = NtfsStartCorruptLog(a1, a2, a3);
      if ( *(int *)(v20 + 28) < 0 )
        *(_DWORD *)(v20 + 28) = 0;
      if ( started < 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, started, 4393737LL);
      if ( started == -1073739766 )
      {
        if ( *(int *)(v20 + 28) < 3 )
          *(_DWORD *)(v20 + 28) = 3;
        v17 = 1;
      }
      else
      {
        v9 = v16;
        if ( started == -1073739759 )
          v9 = 1;
        v16 = v9;
      }
      if ( v22
        || (*(_DWORD *)(a2 + 4) & 0x2000004) != 0
        || (started < 0 || *(_DWORD *)(v21 + 32) == v19 || *(_DWORD *)(v20 + 32) && v19)
        && ((unsigned int)(started + 1073739766) > 7 || (v10 = 137, !_bittest(&v10, started + 1073739766))) )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && started == -1073739766 && *(int *)(v20 + 28) < 7 )
          *(_DWORD *)(v20 + 28) = 7;
      }
      else
      {
        v22 = 1;
        NtfsResizeCorruptLog(a1);
        if ( *(int *)(v20 + 28) < 1 )
          *(_DWORD *)(v20 + 28) = 1;
        if ( v19 )
          goto LABEL_21;
        started = -1073739765;
        if ( *(int *)(v20 + 28) < 5 )
          *(_DWORD *)(v20 + 28) = 5;
        if ( *(_DWORD *)(v20 + 32) )
        {
          started = -1073739764;
          if ( *(int *)(v20 + 28) < 6 )
            *(_DWORD *)(v20 + 28) = 6;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, started, 4393848LL);
      }
      v22 = 0;
LABEL_21:
      if ( !v22 )
        goto LABEL_49;
LABEL_27:
      LOBYTE(v8) = a3;
      started = NtfsFormatCorruptLog(a1, a2, v8);
      if ( started < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = 4393719LL;
LABEL_26:
          NtfsStatusTraceAndDebugInternal(0LL, started, v11);
        }
        goto LABEL_49;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    v11 = 4393687LL;
    goto LABEL_26;
  }
LABEL_49:
  if ( started < 0 )
  {
    v13 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v14 = *(_QWORD *)(v13 + a2 + 176);
    if ( v14 )
    {
      NtfsDecrementCloseCounts(a1, v14, 0, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream(v15, *(_QWORD *)(v13 + a2 + 176), 1, 0);
      *(_QWORD *)(v13 + a2 + 176) = 0LL;
    }
    if ( !*(_QWORD *)(v13 + a2 + 176) && *(int *)(v20 + 28) < 2 )
      *(_DWORD *)(v20 + 28) = 2;
  }
  else if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 4393946LL);
    started = -1073739766;
    if ( v20 && *(int *)(v20 + 28) < 4 )
      *(_DWORD *)(v20 + 28) = 4;
  }
  else if ( v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 4393961LL);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)started;
}
