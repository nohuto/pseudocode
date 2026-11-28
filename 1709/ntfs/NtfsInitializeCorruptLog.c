/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1C011CFB8
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCalcCorruptLogSize @ 0x1C011C1D8 (NtfsCalcCorruptLogSize.c)
 *     NtfsStartCorruptLog @ 0x1C011C2A8 (NtfsStartCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C011E438 (NtfsCreateCorruptLog.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFormatCorruptLog @ 0x1C01671DC (NtfsFormatCorruptLog.c)
 *     NtfsResizeCorruptLog @ 0x1C016BF28 (NtfsResizeCorruptLog.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int CorruptLog; // ecx
  __int64 v7; // rax
  __int64 v8; // r8
  char v9; // al
  int v10; // ecx
  __int64 *v12; // rbx
  __int64 v13; // r8
  char v14; // [rsp+78h] [rbp-58h]
  char v15; // [rsp+79h] [rbp-57h]
  int started; // [rsp+7Ch] [rbp-54h]
  unsigned int v17; // [rsp+80h] [rbp-50h]
  unsigned __int64 v18; // [rsp+88h] [rbp-48h]
  __int64 v19; // [rsp+90h] [rbp-40h]
  bool v20; // [rsp+F0h] [rbp+20h]

  v15 = 0;
  v14 = 0;
  v18 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7144;
  CorruptLog = NtfsCreateCorruptLog(a1);
  started = CorruptLog;
  if ( CorruptLog >= 0 )
  {
    v20 = CorruptLog == 0;
    if ( a3 )
      v7 = *(_QWORD *)(a2 + 168);
    else
      v7 = *(_QWORD *)(a2 + 176);
    v19 = v7;
    v17 = NtfsCalcCorruptLogSize(a2, a3);
    if ( v20 )
      goto LABEL_24;
    while ( 1 )
    {
      started = NtfsStartCorruptLog(a1, a2, a3);
      if ( *(int *)(v18 + 28) < 0 )
        *(_DWORD *)(v18 + 28) = 0;
      if ( started < 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393740LL);
      if ( started == -1073739766 )
      {
        if ( *(int *)(v18 + 28) < 3 )
          *(_DWORD *)(v18 + 28) = 3;
        v15 = 1;
      }
      else
      {
        v9 = v14;
        if ( started == -1073739759 )
          v9 = 1;
        v14 = v9;
      }
      if ( v20
        || (*(_DWORD *)(a2 + 4) & 0x2000004) != 0
        || (started < 0 || *(_DWORD *)(v19 + 32) == v17 || *(_DWORD *)(v18 + 32) && v17)
        && ((unsigned int)(started + 1073739766) > 7 || (v10 = 137, !_bittest(&v10, started + 1073739766))) )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && started == -1073739766 && *(int *)(v18 + 28) < 7 )
          *(_DWORD *)(v18 + 28) = 7;
      }
      else
      {
        v20 = 1;
        NtfsResizeCorruptLog(a1, v19, v17);
        if ( *(int *)(v18 + 28) < 1 )
          *(_DWORD *)(v18 + 28) = 1;
        if ( v17 )
          goto LABEL_6;
        started = -1073739765;
        if ( *(int *)(v18 + 28) < 5 )
          *(_DWORD *)(v18 + 28) = 5;
        if ( *(_DWORD *)(v18 + 32) )
        {
          started = -1073739764;
          if ( *(int *)(v18 + 28) < 6 )
            *(_DWORD *)(v18 + 28) = 6;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393851LL);
      }
      v20 = 0;
LABEL_6:
      if ( !v20 )
        goto LABEL_52;
LABEL_24:
      LOBYTE(v8) = a3;
      started = NtfsFormatCorruptLog(a1, a2, v8);
      if ( started < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)started, 4393722LL);
        goto LABEL_52;
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)CorruptLog, 4393690LL);
LABEL_52:
  if ( started < 0 )
  {
    v12 = (__int64 *)(a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 176);
    if ( *v12 )
    {
      NtfsDecrementCloseCounts(a1, *v12, 0, 1, 0, 1, 0LL);
      LOBYTE(v13) = 1;
      NtfsDeleteInternalAttributeStream(a1, *v12, v13, 0LL);
      *v12 = 0LL;
    }
    if ( !*v12 && *(int *)(v18 + 28) < 2 )
      *(_DWORD *)(v18 + 28) = 2;
  }
  else if ( v15 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, 4393949LL);
    started = -1073739766;
    if ( v18 && *(int *)(v18 + 28) < 4 )
      *(_DWORD *)(v18 + 28) = 4;
  }
  else if ( v14 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227537LL, 4393964LL);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)started;
}
