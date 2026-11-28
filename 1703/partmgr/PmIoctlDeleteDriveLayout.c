/*
 * XREFs of PmIoctlDeleteDriveLayout @ 0x1C0020AC0
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmCreateDisk @ 0x1C001E64C (PmCreateDisk.c)
 */

__int64 __fastcall PmIoctlDeleteDriveLayout(__int64 a1)
{
  _DEVICE_OBJECT **v1; // rbx
  int Disk; // eax
  struct _KMUTANT *v3; // rcx

  v1 = *(_DEVICE_OBJECT ***)(a1 + 64);
  KeWaitForSingleObject(v1 + 6, Executive, 0, 0, 0LL);
  Disk = PmCreateDisk(v1, 0LL);
  v3 = (struct _KMUTANT *)(v1 + 6);
  LODWORD(v1) = Disk;
  KeReleaseMutex(v3, 0);
  return (unsigned int)v1;
}
