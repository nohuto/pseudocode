/*
 * XREFs of Controller_CsqAcquireAbortPipeIrpLock @ 0x1C000D0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Controller_CsqAcquireAbortPipeIrpLock(PIO_CSQ Csq, PKIRQL Irql)
{
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Csq[1].Type);
}
