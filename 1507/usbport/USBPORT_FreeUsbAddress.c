/*
 * XREFs of USBPORT_FreeUsbAddress @ 0x1C00041E0
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003A48 (USBPORT_CloneDevice.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C0003F94 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_InitializeDevice @ 0x1C00085A0 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003B718 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_FreeUsbAddress(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // rbx
  _RTL_BITMAP *v4; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  v4 = *(_RTL_BITMAP **)(v2 + 1080);
  if ( (unsigned __int16)(a2 - 1) <= 0x7Eu )
  {
    if ( v4 )
      RtlClearBit(v4, a2);
  }
}
