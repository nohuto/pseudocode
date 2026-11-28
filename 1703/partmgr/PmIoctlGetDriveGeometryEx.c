/*
 * XREFs of PmIoctlGetDriveGeometryEx @ 0x1C001DD70
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlGetDriveGeometryEx(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbp
  int DriveLayout; // esi
  __int64 v7; // rbx
  int v8; // edx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  DriveLayout = *(_DWORD *)(a2 + 48);
  if ( DriveLayout >= 0 && *(_DWORD *)(v4 + 8) >= 0x38u )
  {
    v7 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_QWORD *)(v7 + 40) = 0LL;
    *(_QWORD *)(v7 + 48) = 0LL;
    KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
    if ( DriveLayout >= 0 )
    {
      *(_DWORD *)(v7 + 32) = 24;
      v8 = *(_DWORD *)(v2 + 888);
      *(_DWORD *)(v7 + 36) = v8;
      if ( v8 )
      {
        if ( v8 == 1 )
          *(_OWORD *)(v7 + 40) = *(_OWORD *)(v2 + 896);
      }
      else
      {
        *(_DWORD *)(v7 + 40) = *(_DWORD *)(v2 + 896);
        *(_DWORD *)(v7 + 44) = *(_DWORD *)(v2 + 900);
      }
    }
    KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
  }
  return (unsigned int)DriveLayout;
}
