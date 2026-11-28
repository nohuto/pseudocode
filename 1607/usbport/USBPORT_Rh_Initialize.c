/*
 * XREFs of USBPORT_Rh_Initialize @ 0x1C0005D04
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C0005E7C (USBPORT_InitStateVars.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORT_Rh_Initialize(_QWORD *DeferredContext)
{
  ULONG_PTR v1; // rdi

  v1 = DeferredContext[8];
  USBPORT_AssertSig(v1);
  KeInitializeDpc((PRKDPC)(v1 + 4792), USBPORT_Ev_Rh_IntrEp_Dpc, DeferredContext);
  *(_QWORD *)(v1 + 4864) = v1 + 4856;
  *(_QWORD *)(v1 + 4856) = v1 + 4856;
  return IoCsqInitialize(
           (PIO_CSQ)(v1 + 4872),
           USBPORT_RhIntrEp_Insert_TxqIrp,
           USBPORT_RhIntrEp_Remove_TxqIrp,
           USBPORT_RhIntrEp_PeekNext_TxqIrp,
           USBPORT_RhIntrEp_Acquire_TxqLock,
           USBPORT_RhIntrEp_Release_TxqLock,
           USBPORT_RhIntrEp_CompleteCanceled_TxqIrp);
}
