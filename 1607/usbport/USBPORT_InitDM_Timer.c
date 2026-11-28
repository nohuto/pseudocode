/*
 * XREFs of USBPORT_InitDM_Timer @ 0x1C0005B24
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C0005E7C (USBPORT_InitStateVars.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_InitDM_Timer(_QWORD *DeferredContext)
{
  ULONG_PTR v1; // rdi

  v1 = DeferredContext[8];
  USBPORT_AssertSig(v1);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 2336));
  KeInitializeTimer((PKTIMER)(v1 + 2472));
  KeInitializeDpc((PRKDPC)(v1 + 2344), (PKDEFERRED_ROUTINE)USBPORT_DM_TimerDpc, DeferredContext);
  KeInitializeDpc((PRKDPC)(v1 + 2408), (PKDEFERRED_ROUTINE)USBPORT_DM_TimerDpc, DeferredContext);
  *(_DWORD *)(v1 + 1336) = 1;
}
