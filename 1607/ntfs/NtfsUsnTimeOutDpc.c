/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C00225E0
 * Callers:
 *     <none>
 * Callees:
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C0078E20 )
  {
    v1 = &xmmword_1C0078E60;
    xmmword_1C0078E60 = *(_OWORD *)qword_1C0078E20;
  }
  qword_1C0078E58 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq(a1, &WORKITEM_QUEUE, v1);
  ExQueueWorkItem((PWORK_QUEUE_ITEM)&qword_1C0078E38, CriticalWorkQueue);
}
