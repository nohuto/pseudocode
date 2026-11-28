/*
 * XREFs of PmIoctlSetDiskAttributes @ 0x1C001C2C8
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmSetDiskAttributes @ 0x1C00042B0 (PmSetDiskAttributes.c)
 *     WPP_SF_XX_guid_c @ 0x1C000848C (WPP_SF_XX_guid_c.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PmUpdateIds @ 0x1C001DA5C (PmUpdateIds.c)
 */

__int64 __fastcall PmIoctlSetDiskAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  PVOID v3; // rdi
  bool v4; // r14
  __int64 v5; // r13
  int DriveLayout; // ebx
  __int64 v7; // rsi
  bool v8; // r15
  int v9; // eax
  PVOID P; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0LL;
  P = 0LL;
  v4 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x28u )
  {
    v7 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)v7 == 40 )
    {
      if ( *(_BYTE *)(v7 + 6) || *(_BYTE *)(v7 + 7) )
      {
        DriveLayout = -1073741811;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          WPP_SF_XX_guid_c(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        if ( (*(_BYTE *)(v7 + 16) & 1) != 0 )
          v4 = (*(_BYTE *)(v7 + 8) & 1) == 0;
        KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
        v8 = (*(_QWORD *)(v7 + 16) & *(_QWORD *)(v7 + 8)) != (*(_QWORD *)(v7 + 16) & *(_QWORD *)(v2 + 264));
        while ( 1 )
        {
          DriveLayout = PmSetDiskAttributes(v2, v7, 1);
          if ( DriveLayout < 0 )
            break;
          if ( v8 )
            PmInvalidatePartitionTableCache((_QWORD *)v2);
          if ( *(_DWORD *)(v2 + 244) )
            break;
          DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, &P);
          if ( DriveLayout < 0 || !v4 || (v9 = *(_DWORD *)(v2 + 244)) == 0 )
          {
            v3 = P;
            break;
          }
          v3 = P;
          if ( *(_DWORD *)(v5 + 172) != 2 || (unsigned int)(v9 - 3) > 1 )
          {
            DriveLayout = -1073741808;
            break;
          }
          DriveLayout = PmUpdateIds(v2, P);
          if ( DriveLayout < 0 )
            break;
          ExFreePoolWithTag(v3, 0);
          v3 = 0LL;
          P = 0LL;
          v4 = 0;
        }
        KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
      }
      if ( v3 )
        ExFreePoolWithTag(v3, 0);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)DriveLayout;
}
