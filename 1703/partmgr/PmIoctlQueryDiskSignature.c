/*
 * XREFs of PmIoctlQueryDiskSignature @ 0x1C001D5C8
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlQueryDiskSignature(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _DWORD *v4; // r14
  int DriveLayout; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) < 4u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v4 = (_DWORD *)a2[3];
    KeWaitForSingleObject((PVOID)(v3 + 48), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v3, 0LL);
    if ( DriveLayout >= 0 )
    {
      if ( *(_DWORD *)(v3 + 888) )
      {
        DriveLayout = -1073741808;
      }
      else
      {
        *v4 = *(_DWORD *)(v3 + 896);
        a2[7] = 4LL;
      }
    }
    KeReleaseMutex((PRKMUTEX)(v3 + 48), 0);
  }
  return (unsigned int)DriveLayout;
}
