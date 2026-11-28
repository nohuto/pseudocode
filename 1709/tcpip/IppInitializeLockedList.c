/*
 * XREFs of IppInitializeLockedList @ 0x1C00AEB80
 * Callers:
 *     IppStartInterfaceManager @ 0x1C00AE280 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C00AE760 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00AEB10 (IppStartFlc.c)
 *     IppCreateCompartment @ 0x1C00AEE20 (IppCreateCompartment.c)
 *     IppInitializeProtocolGlobals @ 0x1C0165790 (IppInitializeProtocolGlobals.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInitializeLockedList(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 32) = 0;
}
