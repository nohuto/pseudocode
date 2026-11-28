/*
 * XREFs of TcpOffloadScheduleFlushDelayQueue @ 0x1C0130BD0
 * Callers:
 *     TcpFailOffload @ 0x1C012EC10 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 *     TcpNlClientInitiateOffloadComplete @ 0x1C01334B0 (TcpNlClientInitiateOffloadComplete.c)
 *     TcpNlClientTerminateOffloadComplete @ 0x1C0133550 (TcpNlClientTerminateOffloadComplete.c)
 * Callees:
 *     <none>
 */

BOOLEAN TcpOffloadScheduleFlushDelayQueue()
{
  return KeInsertQueueDpc((PRKDPC)OffloadDpcArray + HIDWORD(KeGetPcr()[1].LockArray), 0LL, 0LL);
}
