/*
 * XREFs of NtfsVolumeCheckpointDpc @ 0x1C00281B0
 * Callers:
 *     NtfsCoalescingCallback @ 0x1C00537B0 (NtfsCoalescingCallback.c)
 * Callees:
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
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

  _InterlockedExchange64(&qword_1C00845B0, qword_1C00845A8);
  v4 = 0LL;
  _InterlockedExchange(&dword_1C0084170, 1);
  do
  {
    v5 = _InterlockedExchangeAdd(&dword_1C0084130, 0);
    v6 = (v5 & 4) != 0 ? 5 : 3;
  }
  while ( v5 != _InterlockedCompareExchange(&dword_1C0084130, v6, v5) );
  if ( (v5 & 1) == 0 )
  {
    if ( qword_1C0084138 )
    {
      v4 = &xmmword_1C0084188;
      xmmword_1C0084188 = *(_OWORD *)qword_1C0084138;
    }
    qword_1C0084180 = (__int64)v4;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v6, &WORKITEM_QUEUE, v4, &stru_1C0084150, 1);
    ExQueueWorkItem(&stru_1C0084150, CriticalWorkQueue);
  }
}
