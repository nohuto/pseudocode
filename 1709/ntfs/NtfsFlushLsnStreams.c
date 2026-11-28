/*
 * XREFs of NtfsFlushLsnStreams @ 0x1C013B6C4
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 */

__int64 __fastcall NtfsFlushLsnStreams(__int64 a1, __int64 a2, char a3, char a4, _BYTE *a5)
{
  __int64 LastLsn; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edi
  int v11; // esi
  int v12; // edx
  __int64 result; // rax
  struct _WORK_QUEUE_ITEM *p_WorkItem; // r14
  __int64 v15; // r15
  PVOID *p_Parameter; // rsi
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  char v21; // [rsp+41h] [rbp-BFh]
  char v22; // [rsp+42h] [rbp-BEh]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp-88h]
  PERESOURCE Resource; // [rsp+80h] [rbp-80h]
  _BYTE *v29; // [rsp+88h] [rbp-78h]
  struct _WORK_QUEUE_ITEM WorkItem; // [rsp+90h] [rbp-70h] BYREF

  v20 = a3;
  v19 = a2;
  v29 = a5;
  v21 = a4;
  v22 = 0;
  v23 = NtfsLargeMax;
  v24 = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1119283LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1119283LL);
  }
  Resource = (PERESOURCE)(a2 + 896);
  ExReleaseResourceLite((PERESOURCE)(a2 + 896));
  *a5 = 0;
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  v8 = *(_QWORD *)(a2 + 224);
  v23 = LastLsn;
  LfsFlushToLsn(v8, NtfsLargeMax);
  v10 = (a4 != 0) + 1;
  v27 = (unsigned __int64)&v26 & -(__int64)(a4 != 0);
  do
  {
    v22 = v10 == 1;
    _InterlockedIncrement((volatile signed __int32 *)&v24);
    if ( (*(_DWORD *)(a1 + 12) & 0x200) != 0 )
    {
      p_WorkItem = &WorkItem;
      v15 = 4LL;
      p_Parameter = &WorkItem.Parameter;
      do
      {
        _InterlockedIncrement((volatile signed __int32 *)&v24);
        *(p_Parameter - 3) = 0LL;
        *(p_Parameter - 1) = NtfsFlushLsnStreamsWorker;
        *p_Parameter = &v19;
        ExQueueWorkItem(p_WorkItem++, CriticalWorkQueue);
        p_Parameter += 4;
        --v15;
      }
      while ( v15 );
    }
    LOBYTE(v9) = a3;
    v26 = v23;
    v11 = NtfsFlushLsnStreamsReal(a1, a2, v9, a4, v22, v27);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v24, 0xFFFFFFFF) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v12 = HIDWORD(v24);
    if ( v11 < 0 )
      v12 = v11;
    ++v10;
    HIDWORD(v24) = v12;
  }
  while ( v10 <= 2 );
  ExAcquireResourceExclusiveLite(Resource, 1u);
  result = HIDWORD(v24);
  *v29 = 1;
  return result;
}
