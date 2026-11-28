/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x1C0039D80
 * Callers:
 *     <none>
 * Callees:
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  const GUID *v4; // r8
  int v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_1C007EFF8 )
  {
    v4 = (const GUID *)&xmmword_1C007F038;
    xmmword_1C007F038 = *(_OWORD *)qword_1C007EFF8;
  }
  qword_1C007F030 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    v5 = 19;
    Template_pq((__int64)Dpc, &WORKITEM_QUEUE, v4, &qword_1C007F010, v5);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)&qword_1C007F010, DelayedWorkQueue);
}
