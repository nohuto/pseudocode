/*
 * XREFs of PmIoctlGetDriveGeometryEx @ 0x1C001FA74
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B10 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C0009F00 (memset.c)
 */

__int64 __fastcall PmIoctlGetDriveGeometryEx(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // rsi
  __int64 v5; // r14
  int DriveLayout; // ebp
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(unsigned int *)(v2 + 8);
  if ( (unsigned int)v5 >= 0x20 )
  {
    memset(*(void **)(a2 + 24), 0, *(unsigned int *)(v2 + 8));
    v7 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(v2 + 8) = 24;
    *(_DWORD *)(v2 + 24) = 458752;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
    DriveLayout = *(_DWORD *)(a2 + 48);
    if ( DriveLayout >= 0 )
    {
      *(_DWORD *)(v2 + 8) = 8;
      *(_DWORD *)(v2 + 24) = 475228;
      *(_QWORD *)(a2 + 24) = v7 + 24;
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
      DriveLayout = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = v7;
      if ( DriveLayout >= 0 )
      {
        v8 = 40LL;
        if ( (unsigned int)v5 < 0x28 )
          v8 = v5;
        *(_QWORD *)(a2 + 56) = v8;
        if ( (unsigned int)v5 >= 0x38 )
        {
          *(_QWORD *)(a2 + 56) = 56LL;
          KeWaitForSingleObject((PVOID)(v4 + 64), Executive, 0, 0, 0LL);
          DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
          if ( DriveLayout >= 0 )
          {
            *(_DWORD *)(v7 + 32) = 24;
            v9 = *(_DWORD *)(v4 + 912);
            *(_DWORD *)(v7 + 36) = v9;
            if ( v9 )
            {
              if ( v9 == 1 )
                *(_OWORD *)(v7 + 40) = *(_OWORD *)(v4 + 920);
            }
            else
            {
              *(_DWORD *)(v7 + 40) = *(_DWORD *)(v4 + 920);
              *(_DWORD *)(v7 + 44) = *(_DWORD *)(v4 + 924);
            }
          }
          KeReleaseMutex((PRKMUTEX)(v4 + 64), 0);
          if ( (unsigned int)v5 >= 0x70 )
          {
            *(_QWORD *)(a2 + 56) = 112LL;
            *(_QWORD *)(*(unsigned int *)(v7 + 32) + v7 + 32) = 56LL;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
