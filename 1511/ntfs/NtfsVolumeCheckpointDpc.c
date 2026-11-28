/*
 * XREFs of NtfsVolumeCheckpointDpc @ 0x1C0020330
 * Callers:
 *     NtfsCoalescingCallback @ 0x1C004C520 (NtfsCoalescingCallback.c)
 * Callees:
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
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

  _InterlockedExchange64(&qword_1C00742E0, qword_1C00742D8);
  v4 = 0LL;
  _InterlockedExchange(&dword_1C0073ED0, 1);
  do
  {
    v5 = _InterlockedExchangeAdd(&dword_1C0073E90, 0);
    v6 = (v5 & 4) != 0 ? 5 : 3;
  }
  while ( v5 != _InterlockedCompareExchange(&dword_1C0073E90, v6, v5) );
  if ( (v5 & 1) == 0 )
  {
    if ( qword_1C0073E98 )
    {
      v4 = &xmmword_1C0073EE8;
      xmmword_1C0073EE8 = *(_OWORD *)qword_1C0073E98;
    }
    qword_1C0073EE0 = (__int64)v4;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v6, &WORKITEM_QUEUE, v4, &stru_1C0073EB0, 1);
    ExQueueWorkItem(&stru_1C0073EB0, CriticalWorkQueue);
  }
}
