/*
 * XREFs of IppStopBatching @ 0x1C017A294
 * Callers:
 *     IppStartBatching @ 0x1C00AD600 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C017A2D0 (IppUnInitializeBatching.c)
 * Callees:
 *     <none>
 */

void __fastcall IppStopBatching(PVOID P)
{
  if ( P )
  {
    NetioFreeOpaquePerProcessorContext(P, IppUnInitializePerProcBatchState);
    ExFreePoolWithTag(P, 0x61625049u);
  }
  IppMaxBatchSize = 0;
}
