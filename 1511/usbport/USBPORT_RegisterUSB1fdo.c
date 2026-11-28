/*
 * XREFs of USBPORT_RegisterUSB1fdo @ 0x1C003CB70
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C0006A88 (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

PLIST_ENTRY __fastcall USBPORT_RegisterUSB1fdo(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_DWORD *)(v1 + 1328) |= 0x200u;
  return ExInterlockedInsertTailList(
           (PLIST_ENTRY)&USBPORT_USB1fdoList,
           (PLIST_ENTRY)(v1 + 5272),
           &USBPORT_GlobalsSpinLock);
}
