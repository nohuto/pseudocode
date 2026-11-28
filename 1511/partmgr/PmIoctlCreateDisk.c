/*
 * XREFs of PmIoctlCreateDisk @ 0x1C0017A8C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmCreateDisk @ 0x1C0017C68 (PmCreateDisk.c)
 */

__int64 __fastcall PmIoctlCreateDisk(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int Disk; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x18u )
  {
    return (unsigned int)-1073741820;
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
    Disk = PmCreateDisk((struct _DEVICE_EXTENSION *)v2);
    KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
  }
  return Disk;
}
