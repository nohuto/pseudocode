/*
 * XREFs of USBPORT_TxCsqReleaseLock @ 0x1C001D850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxCsqReleaseLock(PIO_CSQ Csq, KIRQL Irql)
{
  void (__fastcall *CsqCompleteCanceledIrp)(_IO_CSQ *, _IRP *); // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( LODWORD(Csq[-13].CsqAcquireLock) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)&Csq[-13].CsqAcquireLock, 0x4F444648uLL, 0LL);
  CsqCompleteCanceledIrp = Csq[-13].CsqCompleteCanceledIrp;
  v4 = *((_QWORD *)CsqCompleteCanceledIrp + 8);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 759986292;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = CsqCompleteCanceledIrp;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *((_QWORD *)CsqCompleteCanceledIrp + 8);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *((_QWORD *)CsqCompleteCanceledIrp + 8), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v6 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4608), Irql);
}
