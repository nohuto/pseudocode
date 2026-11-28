/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0029B80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C00841A0 )
  {
    v1 = &xmmword_1C00841E0;
    xmmword_1C00841E0 = *(_OWORD *)qword_1C00841A0;
  }
  qword_1C00841D8 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(a1, &WORKITEM_QUEUE, v1, &stru_1C00841B8, 7);
  ExQueueWorkItem(&stru_1C00841B8, CriticalWorkQueue);
}
