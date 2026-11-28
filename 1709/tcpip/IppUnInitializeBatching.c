/*
 * XREFs of IppUnInitializeBatching @ 0x1C017A2D0
 * Callers:
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C017A294 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
