/*
 * XREFs of IppInitializeLockedList @ 0x1C009D6EC
 * Callers:
 *     IppStartInterfaceManager @ 0x1C009CE40 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C009D280 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C009D680 (IppStartFlc.c)
 *     IppCreateCompartment @ 0x1C009E160 (IppCreateCompartment.c)
 *     IppInitializeProtocolGlobals @ 0x1C015841C (IppInitializeProtocolGlobals.c)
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
