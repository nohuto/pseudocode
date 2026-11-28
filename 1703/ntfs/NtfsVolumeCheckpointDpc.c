/*
 * XREFs of NtfsVolumeCheckpointDpc @ 0x1C0022310
 * Callers:
 *     NtfsCoalescingCallback @ 0x1C00500E0 (NtfsCoalescingCallback.c)
 * Callees:
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 */

void __fastcall NtfsVolumeCheckpointDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int128 *v4; // r8
  signed __int32 v5; // edx
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-18h]

  _InterlockedExchange64(&qword_1C007F580, qword_1C007F578);
  v4 = 0LL;
  _InterlockedExchange(&dword_1C007F150, 1);
  do
  {
    v5 = _InterlockedExchangeAdd(&dword_1C007F110, 0);
    v6 = (v5 & 4) != 0 ? 5 : 3;
  }
  while ( v5 != _InterlockedCompareExchange(&dword_1C007F110, v6, v5) );
  if ( (v5 & 1) == 0 )
  {
    if ( qword_1C007F118 )
    {
      v4 = &xmmword_1C007F168;
      xmmword_1C007F168 = *(_OWORD *)qword_1C007F118;
    }
    qword_1C007F160 = (__int64)v4;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v7 = 1;
      Template_pq(v6, &WORKITEM_QUEUE, v4, &stru_1C007F130, v7);
    }
    ExQueueWorkItem(&stru_1C007F130, CriticalWorkQueue);
  }
}
