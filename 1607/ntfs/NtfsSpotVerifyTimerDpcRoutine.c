/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x1C0036410
 * Callers:
 *     <none>
 * Callees:
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        __int64 SystemArgument2)
{
  const GUID *v4; // r8
  __int64 v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_1C0078C98 )
  {
    v4 = (const GUID *)&xmmword_1C0078CD8;
    xmmword_1C0078CD8 = *(_OWORD *)qword_1C0078C98;
  }
  qword_1C0078CD0 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v5) = 19;
    Template_pq((__int64)Dpc, &WORKITEM_QUEUE, v4, SystemArgument2, v5);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)&qword_1C0078CB0, DelayedWorkQueue);
}
