/*
 * XREFs of PmIoctlSetDiskAttributes @ 0x1C001C93C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B10 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmSetDiskAttributes @ 0x1C00058F0 (PmSetDiskAttributes.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 *     PmUpdateIds @ 0x1C00246D4 (PmUpdateIds.c)
 */

__int64 __fastcall PmIoctlSetDiskAttributes(__int64 a1, __int64 a2)
{
  PVOID v2; // rdi
  __int64 v3; // rbp
  bool v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // r12
  int DriveLayout; // ebx
  int v11; // eax
  PVOID P; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h]

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  P = 0LL;
  v13 = *((_QWORD *)PmControlObject + 8);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x28u )
  {
    return (unsigned int)-1073741820;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)v5 == 40 )
    {
      if ( *(_BYTE *)(v5 + 6) || *(_BYTE *)(v5 + 7) )
      {
        DriveLayout = -1073741811;
      }
      else
      {
        if ( (*(_DWORD *)(v5 + 16) & 1) != 0 )
          v4 = (*(_BYTE *)(v5 + 8) & 1) == 0;
        KeWaitForSingleObject((PVOID)(v3 + 64), Executive, 0, 0, 0LL);
        v6 = *(_QWORD *)(v5 + 16);
        v7 = v6 & *(_QWORD *)(v3 + 528);
        v8 = v6 & *(_QWORD *)(v5 + 8);
        while ( 1 )
        {
          DriveLayout = PmSetDiskAttributes(v3, v5, 1);
          if ( DriveLayout < 0 )
            break;
          if ( v8 != v7 )
            PmInvalidatePartitionTableCache((_QWORD *)v3);
          if ( *(_DWORD *)(v3 + 508) )
            break;
          DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v3, &P);
          if ( DriveLayout < 0 || !v4 || (v11 = *(_DWORD *)(v3 + 508)) == 0 )
          {
            v2 = P;
            break;
          }
          v2 = P;
          if ( *(_DWORD *)(v13 + 172) != 2 || (unsigned int)(v11 - 3) > 1 )
          {
            DriveLayout = -1073741808;
            break;
          }
          DriveLayout = PmUpdateIds((struct _DEVICE_EXTENSION *)v3);
          if ( DriveLayout < 0 )
            break;
          ExFreePoolWithTag(v2, 0);
          v2 = 0LL;
          P = 0LL;
          v4 = 0;
        }
        KeReleaseMutex((PRKMUTEX)(v3 + 64), 0);
      }
      if ( v2 )
        ExFreePoolWithTag(v2, 0);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)DriveLayout;
}
