/*
 * XREFs of USBPORT_DeferredStartDevice @ 0x1C0006A88
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000DBA4 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_GetResources @ 0x1C00067E4 (USBPORT_GetResources.c)
 *     USBPORT_RegisterUSB2fdo @ 0x1C0006B3C (USBPORT_RegisterUSB2fdo.c)
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 *     USBPORT_RegisterUSB1fdo @ 0x1C003CB70 (USBPORT_RegisterUSB1fdo.c)
 */

__int64 __fastcall USBPORT_DeferredStartDevice(PDEVICE_OBJECT DeviceObject, __int64 a2)
{
  _DWORD *DeviceExtension; // rdi
  int Resources; // r8d
  int started; // eax
  __int64 v6; // rdx
  void *v7; // rdx
  __int64 v8; // rcx

  DeviceExtension = DeviceObject->DeviceExtension;
  Resources = USBPORT_GetResources(
                (__int64)DeviceObject,
                *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL),
                DeviceExtension + 474);
  if ( Resources >= 0 )
  {
    started = USBPORT_StartDevice(DeviceObject);
    Resources = started;
    if ( started >= 0 )
    {
      if ( (DeviceExtension[330] & 0x10) != 0 )
        USBPORT_RegisterUSB2fdo(DeviceObject, v6, (unsigned int)started);
      else
        USBPORT_RegisterUSB1fdo(DeviceObject, v6, (unsigned int)started);
      Resources = 0;
    }
  }
  v7 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v7 + 5) )
  {
    v8 = *((_QWORD *)v7 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v7 + 6) & *((_DWORD *)v7 + 8));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_DWORD *)v8 = 1414751844;
    *(_QWORD *)(v8 + 24) = Resources;
  }
  return (unsigned int)Resources;
}
