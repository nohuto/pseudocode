/*
 * XREFs of PowerEventCancelRoutine @ 0x1C0013860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PowerEventCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdi
  KIRQL v4; // al

  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 96LL) + 112LL)
     + 312LL * *(unsigned int *)(*(_QWORD *)(a1 + 64) + 44LL);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 288));
  *(_QWORD *)(v3 + 280) = MmBadPointer;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 288), v4);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  a2->IoStatus.Status = -1073741536;
  IofCompleteRequest(a2, 0);
}
