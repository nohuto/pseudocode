/*
 * XREFs of NtfsVolumeCheckpointDpc @ 0x1C0021680
 * Callers:
 *     NtfsCoalescingCallback @ 0x1C004F890 (NtfsCoalescingCallback.c)
 * Callees:
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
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

  _InterlockedExchange64(&qword_1C0079220, qword_1C0079218);
  v4 = 0LL;
  _InterlockedExchange(&dword_1C0078DF0, 1);
  do
  {
    v5 = _InterlockedExchangeAdd(&dword_1C0078DB0, 0);
    v6 = (v5 & 4) != 0 ? 5 : 3;
  }
  while ( v5 != _InterlockedCompareExchange(&dword_1C0078DB0, v6, v5) );
  if ( (v5 & 1) == 0 )
  {
    if ( qword_1C0078DB8 )
    {
      v4 = &xmmword_1C0078E08;
      xmmword_1C0078E08 = *(_OWORD *)qword_1C0078DB8;
    }
    qword_1C0078E00 = (__int64)v4;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      Template_pq(v6, &WORKITEM_QUEUE, v4);
    ExQueueWorkItem(&stru_1C0078DD0, CriticalWorkQueue);
  }
}
