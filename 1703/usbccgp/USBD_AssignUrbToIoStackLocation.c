/*
 * XREFs of USBD_AssignUrbToIoStackLocation @ 0x1C001414C
 * Callers:
 *     IsFunctionRemoteWakeCapable @ 0x1C00297E4 (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     <none>
 */

void __stdcall USBD_AssignUrbToIoStackLocation(USBD_HANDLE USBDHandle, PIO_STACK_LOCATION IoStackLocation, PURB Urb)
{
  if ( *((_DWORD *)USBDHandle + 42) == 1538 )
    IoStackLocation->FileObject = (_FILE_OBJECT *)Urb;
  IoStackLocation->Parameters.WMI.ProviderId = (unsigned __int64)Urb;
}
