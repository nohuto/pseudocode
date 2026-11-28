/*
 * XREFs of WaitWakeReleaseLock @ 0x1C0002810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WaitWakeReleaseLock(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock((PKSPIN_LOCK)Csq[3].CsqInsertIrp + 50, Irql);
}
