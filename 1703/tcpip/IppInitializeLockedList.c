/*
 * XREFs of IppInitializeLockedList @ 0x1C009AA80
 * Callers:
 *     IppCreateCompartment @ 0x1C0099738 (IppCreateCompartment.c)
 *     IppStartInterfaceManager @ 0x1C009A170 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C009A5D0 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C009AA10 (IppStartFlc.c)
 *     IppInitializeProtocolGlobals @ 0x1C015B4F0 (IppInitializeProtocolGlobals.c)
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
