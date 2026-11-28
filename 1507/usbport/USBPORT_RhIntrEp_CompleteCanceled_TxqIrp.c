/*
 * XREFs of USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C0017A50
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012970 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_TxAcquireLock @ 0x1C001545C (USBPORT_TxAcquireLock.c)
 */

void __fastcall USBPORT_RhIntrEp_CompleteCanceled_TxqIrp(char *Csq, PIRP Irp)
{
  char *v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  KIRQL v7; // al

  v2 = Csq - 4872;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 4872), *((_DWORD *)Csq - 1218), 0x4F444648u);
  v4 = *(_QWORD *)(*((_QWORD *)v2 + 2) + 64LL);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1094869347;
    *(_QWORD *)(v5 + 8) = Irp;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(_QWORD *)(Irp->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)(v6 + 48), 0x43787254u);
  *(_DWORD *)(v6 + 200) = -1073676288;
  v7 = USBPORT_TxAcquireLock(*((_QWORD *)v2 + 2), 0LL);
  USBPORT_Core_iCompleteDoneTransfer(*((ULONG_PTR **)v2 + 2), *(_IRP **)(v6 + 208), v6, 0LL, v7);
}
