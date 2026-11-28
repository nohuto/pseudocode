/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0021130
 * Callers:
 *     <none>
 * Callees:
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C0073F00 )
  {
    v1 = &xmmword_1C0073F40;
    xmmword_1C0073F40 = *(_OWORD *)qword_1C0073F00;
  }
  qword_1C0073F38 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(a1, &WORKITEM_QUEUE, v1, &qword_1C0073F18, 7);
  ExQueueWorkItem((PWORK_QUEUE_ITEM)&qword_1C0073F18, CriticalWorkQueue);
}
