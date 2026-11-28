/*
 * XREFs of TcpOffloadScheduleFlushDelayQueue @ 0x1C01356D4
 * Callers:
 *     TcpFailOffload @ 0x1C0133624 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 *     TcpNlClientInitiateOffloadComplete @ 0x1C0138450 (TcpNlClientInitiateOffloadComplete.c)
 *     TcpNlClientTerminateOffloadComplete @ 0x1C0138530 (TcpNlClientTerminateOffloadComplete.c)
 * Callees:
 *     <none>
 */

BOOLEAN TcpOffloadScheduleFlushDelayQueue()
{
  return KeInsertQueueDpc((PRKDPC)OffloadDpcArray + HIDWORD(KeGetPcr()[1].LockArray), 0LL, 0LL);
}
