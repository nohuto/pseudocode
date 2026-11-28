/*
 * XREFs of TcpOffloadScheduleFlushDelayQueue @ 0x1C012A4E0
 * Callers:
 *     TcpFailOffload @ 0x1C012849C (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 *     TcpNlClientInitiateOffloadComplete @ 0x1C012CC80 (TcpNlClientInitiateOffloadComplete.c)
 *     TcpNlClientTerminateOffloadComplete @ 0x1C012CD20 (TcpNlClientTerminateOffloadComplete.c)
 * Callees:
 *     <none>
 */

BOOLEAN TcpOffloadScheduleFlushDelayQueue()
{
  return KeInsertQueueDpc((PRKDPC)OffloadDpcArray + HIDWORD(KeGetPcr()[1].LockArray), 0LL, 0LL);
}
