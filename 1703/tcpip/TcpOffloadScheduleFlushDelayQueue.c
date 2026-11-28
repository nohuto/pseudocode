/*
 * XREFs of TcpOffloadScheduleFlushDelayQueue @ 0x1C012EFD4
 * Callers:
 *     TcpFailOffload @ 0x1C012CF4C (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 *     TcpNlClientInitiateOffloadComplete @ 0x1C0131B60 (TcpNlClientInitiateOffloadComplete.c)
 *     TcpNlClientTerminateOffloadComplete @ 0x1C0131C20 (TcpNlClientTerminateOffloadComplete.c)
 * Callees:
 *     <none>
 */

BOOLEAN TcpOffloadScheduleFlushDelayQueue()
{
  return KeInsertQueueDpc((PRKDPC)OffloadDpcArray + HIDWORD(KeGetPcr()[1].LockArray), 0LL, 0LL);
}
