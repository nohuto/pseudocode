/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1C0121360
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsStartCorruptLog @ 0x1C0121678 (NtfsStartCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0121FF8 (NtfsCalcCorruptLogSize.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     NtfsFormatCorruptLog @ 0x1C01814F4 (NtfsFormatCorruptLog.c)
 *     NtfsResizeCorruptLog @ 0x1C018189C (NtfsResizeCorruptLog.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  int CorruptLog; // ecx
  __int64 v9; // rax
  __int64 v10; // r8
  char v11; // al
  int v12; // ecx
  __int64 v13; // r8
  __int64 *v15; // rbx
  __int64 v16; // rcx
  char v17; // [rsp+40h] [rbp-58h]
  char v18; // [rsp+41h] [rbp-57h]
  signed __int32 started; // [rsp+44h] [rbp-54h]
  int v20; // [rsp+48h] [rbp-50h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+58h] [rbp-40h]
  bool v23; // [rsp+B8h] [rbp+20h]

  v18 = 0;
  v17 = 0;
  v6 = a2 + 7088;
  if ( !a3 )
    v6 = a2 + 7160;
  v21 = v6;
  CorruptLog = NtfsCreateCorruptLog(a1);
  started = CorruptLog;
  if ( CorruptLog >= 0 )
  {
    v23 = CorruptLog == 0;
    if ( a3 )
      v9 = *(_QWORD *)(a2 + 168);
    else
      v9 = *(_QWORD *)(a2 + 176);
    v22 = v9;
    LOBYTE(v7) = a3;
    v20 = NtfsCalcCorruptLogSize(a2, v7);
    if ( v23 )
      goto LABEL_29;
    while ( 1 )
    {
      LOBYTE(v10) = a3;
      started = NtfsStartCorruptLog(a1, a2, v10);
      if ( *(int *)(v21 + 28) < 0 )
        *(_DWORD *)(v21 + 28) = 0;
      if ( started < 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, started, 4393752LL);
      if ( started == -1073739766 )
      {
        if ( *(int *)(v21 + 28) < 3 )
          *(_DWORD *)(v21 + 28) = 3;
        v18 = 1;
      }
      else
      {
        v11 = v17;
        if ( started == -1073739759 )
          v11 = 1;
        v17 = v11;
      }
      if ( v23
        || (*(_DWORD *)(a2 + 4) & 0x2000004) != 0
        || (started < 0 || *(_DWORD *)(v22 + 32) == v20 || *(_DWORD *)(v21 + 32) && v20)
        && ((unsigned int)(started + 1073739766) > 7 || (v12 = 137, !_bittest(&v12, started + 1073739766))) )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && started == -1073739766 && *(int *)(v21 + 28) < 7 )
          *(_DWORD *)(v21 + 28) = 7;
      }
      else
      {
        v23 = 1;
        NtfsResizeCorruptLog(a1);
        if ( *(int *)(v21 + 28) < 1 )
          *(_DWORD *)(v21 + 28) = 1;
        if ( v20 )
          goto LABEL_23;
        started = -1073739765;
        if ( *(int *)(v21 + 28) < 5 )
          *(_DWORD *)(v21 + 28) = 5;
        if ( *(_DWORD *)(v21 + 32) )
        {
          started = -1073739764;
          if ( *(int *)(v21 + 28) < 6 )
            *(_DWORD *)(v21 + 28) = 6;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, started, 4393863LL);
      }
      v23 = 0;
LABEL_23:
      if ( !v23 )
        goto LABEL_51;
LABEL_29:
      LOBYTE(v10) = a3;
      started = NtfsFormatCorruptLog(a1, a2, v10);
      if ( started < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 4393734LL;
LABEL_28:
          NtfsStatusTraceAndDebugInternal(0LL, started, v13);
        }
        goto LABEL_51;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 4393702LL;
    goto LABEL_28;
  }
LABEL_51:
  if ( started < 0 )
  {
    if ( a3 )
      v15 = (__int64 *)(a2 + 168);
    else
      v15 = (__int64 *)(a2 + 176);
    if ( *v15 )
    {
      NtfsDecrementCloseCounts(a1, *v15, 0, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream(v16, *v15, 1);
      *v15 = 0LL;
    }
    if ( !*v15 && *(int *)(v21 + 28) < 2 )
      *(_DWORD *)(v21 + 28) = 2;
  }
  else if ( v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 4393961LL);
    started = -1073739766;
    if ( v21 && *(int *)(v21 + 28) < 4 )
      *(_DWORD *)(v21 + 28) = 4;
  }
  else if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 4393976LL);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)started;
}
