/*
 * XREFs of Controller_CsqReleaseAbortPipeIrpLock @ 0x1C000D0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Controller_CsqReleaseAbortPipeIrpLock(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock((PKSPIN_LOCK)&Csq[1].Type, Irql);
}
