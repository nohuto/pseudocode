/*
 * XREFs of USBPORT_RegisterDeviceInterface @ 0x1C0006DFC
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0005D40 (USBPORT_PnPAddDevice.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0006CB0 (USBPORT_RegisterAndEnableDeviceInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_RegisterDeviceInterface(__int64 a1, _DEVICE_OBJECT *a2, const GUID *a3)
{
  int v3; // r9d
  NTSTATUS v5; // r10d
  int v7; // r9d

  v3 = *(_DWORD *)(a1 + 60);
  v5 = -1073741823;
  if ( v3 )
  {
    v7 = v3 - 1;
    if ( !v7 || v7 == 1 )
      return 0;
  }
  else
  {
    v5 = IoRegisterDeviceInterface(a2, a3, 0LL, (PUNICODE_STRING)(a1 + 960));
    if ( v5 >= 0 )
      *(_DWORD *)(a1 + 60) = 1;
  }
  return (unsigned int)v5;
}
