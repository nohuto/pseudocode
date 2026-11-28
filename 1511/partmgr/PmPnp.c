/*
 * XREFs of PmPnp @ 0x1C0013210
 * Callers:
 *     <none>
 * Callees:
 *     PmStartDevice @ 0x1C0003F6C (PmStartDevice.c)
 *     PmQueryPnpDeviceState @ 0x1C0004A38 (PmQueryPnpDeviceState.c)
 *     PmQueryBusRelations @ 0x1C0004B60 (PmQueryBusRelations.c)
 *     PmDeviceUsageNotification @ 0x1C0004CE8 (PmDeviceUsageNotification.c)
 *     PmQueryRemovalRelations @ 0x1C0007FA8 (PmQueryRemovalRelations.c)
 *     PmQueryRemoveDevice @ 0x1C0008088 (PmQueryRemoveDevice.c)
 *     PmRemoveDevice @ 0x1C001A784 (PmRemoveDevice.c)
 *     PmSurpriseRemoval @ 0x1C001A874 (PmSurpriseRemoval.c)
 */

__int64 __fastcall PmPnp(_QWORD *DeviceObject, _QWORD *Irp)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  NTSTATUS v6; // eax
  unsigned __int32 v7; // esi
  int v8; // eax
  _IRP *v9; // rdx
  unsigned int started; // eax
  unsigned int v11; // edi

  v2 = DeviceObject[8];
  v3 = Irp[23];
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), Irp, &byte_1C00184A0, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    switch ( *(_BYTE *)(v3 + 1) )
    {
      case 0:
        started = PmStartDevice(DeviceObject, (NTSTATUS *)Irp);
        goto LABEL_9;
      case 1:
        started = PmQueryRemoveDevice((__int64)DeviceObject, (__int64)Irp);
        goto LABEL_9;
      case 2:
        return (unsigned int)PmRemoveDevice(DeviceObject, Irp);
      case 7:
        v8 = *(_DWORD *)(v3 + 8);
        v9 = (_IRP *)Irp;
        if ( !v8 )
        {
          started = PmQueryBusRelations((__int64)DeviceObject, (__int64)Irp);
          goto LABEL_9;
        }
        if ( v8 == 3 )
        {
          started = PmQueryRemovalRelations((__int64)DeviceObject, (__int64)Irp);
          goto LABEL_9;
        }
        break;
      case 0x14:
        started = PmQueryPnpDeviceState((__int64)DeviceObject, (__int64)Irp);
        goto LABEL_9;
      case 0x16:
        started = PmDeviceUsageNotification((__int64)DeviceObject, (__int64)Irp);
        goto LABEL_9;
      default:
        v9 = (_IRP *)Irp;
        if ( *(_BYTE *)(v3 + 1) == 23 )
        {
          started = PmSurpriseRemoval(DeviceObject, Irp);
          goto LABEL_9;
        }
        break;
    }
    ++*((_BYTE *)Irp + 67);
    Irp[23] += 72LL;
    started = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), v9);
LABEL_9:
    v11 = started;
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), Irp, 0x20u);
    return v11;
  }
  *((_DWORD *)Irp + 12) = v6;
  IofCompleteRequest((PIRP)Irp, 0);
  return v7;
}
