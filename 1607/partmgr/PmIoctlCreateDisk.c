/*
 * XREFs of PmIoctlCreateDisk @ 0x1C001AEE0
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     PmCreateDisk @ 0x1C001E874 (PmCreateDisk.c)
 */

__int64 __fastcall PmIoctlCreateDisk(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  int Disk; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 164) != 18
    || (IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2), Disk = *(_DWORD *)(a2 + 48), Disk >= 0) )
  {
    if ( *(_DWORD *)(v4 + 16) >= 0x18u )
    {
      KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
      Disk = PmCreateDisk((struct _DEVICE_EXTENSION *)v2);
      KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
    }
    else
    {
      return (unsigned int)-1073741820;
    }
  }
  return (unsigned int)Disk;
}
