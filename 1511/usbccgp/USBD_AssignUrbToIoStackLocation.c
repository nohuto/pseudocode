/*
 * XREFs of USBD_AssignUrbToIoStackLocation @ 0x1C0012E20
 * Callers:
 *     InitializeFunctionSuspendControlRequest @ 0x1C0011B20 (InitializeFunctionSuspendControlRequest.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00241FC (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     <none>
 */

void __stdcall USBD_AssignUrbToIoStackLocation(USBD_HANDLE USBDHandle, PIO_STACK_LOCATION IoStackLocation, PURB Urb)
{
  if ( *((_DWORD *)USBDHandle + 42) == 1538 )
    IoStackLocation->FileObject = (_FILE_OBJECT *)Urb;
  IoStackLocation->Parameters.WMI.ProviderId = (unsigned __int64)Urb;
}
