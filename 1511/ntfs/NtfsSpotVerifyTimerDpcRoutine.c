/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x1C00384D0
 * Callers:
 *     <none>
 * Callees:
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  const GUID *v4; // r8

  v4 = 0LL;
  if ( qword_1C0073D78 )
  {
    v4 = (const GUID *)&xmmword_1C0073DB8;
    xmmword_1C0073DB8 = *(_OWORD *)qword_1C0073D78;
  }
  qword_1C0073DB0 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq((__int64)Dpc, &WORKITEM_QUEUE, v4, &qword_1C0073D90, 19);
  ExQueueWorkItem((PWORK_QUEUE_ITEM)&qword_1C0073D90, DelayedWorkQueue);
}
