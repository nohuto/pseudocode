/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0022E50
 * Callers:
 *     <none>
 * Callees:
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8
  int v2; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  if ( qword_1C007F180 )
  {
    v1 = &xmmword_1C007F1C0;
    xmmword_1C007F1C0 = *(_OWORD *)qword_1C007F180;
  }
  qword_1C007F1B8 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    v2 = 7;
    Template_pq(a1, &WORKITEM_QUEUE, v1, &qword_1C007F198, v2);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)&qword_1C007F198, CriticalWorkQueue);
}
