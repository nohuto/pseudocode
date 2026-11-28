/*
 * XREFs of PmIoctlSetDiskAttributes @ 0x1C0015328
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmSetDiskAttributes @ 0x1C0004280 (PmSetDiskAttributes.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 *     WPP_SF_XX_guid_c @ 0x1C000798C (WPP_SF_XX_guid_c.c)
 *     PmUpdateIds @ 0x1C001B1B8 (PmUpdateIds.c)
 */

__int64 __fastcall PmIoctlSetDiskAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  PVOID v3; // rdi
  bool v4; // r14
  __int64 v5; // r13
  __int64 v6; // rsi
  bool v7; // r15
  int DriveLayout; // ebx
  int v10; // eax
  PVOID P; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0LL;
  P = 0LL;
  v4 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x28u )
  {
    return (unsigned int)-1073741820;
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)v6 == 40 )
    {
      if ( *(_BYTE *)(v6 + 6) || *(_BYTE *)(v6 + 7) )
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
        if ( (*(_BYTE *)(v6 + 16) & 1) != 0 )
          v4 = (*(_BYTE *)(v6 + 8) & 1) == 0;
        KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
        v7 = (*(_QWORD *)(v6 + 16) & *(_QWORD *)(v6 + 8)) != (*(_QWORD *)(v6 + 16) & *(_QWORD *)(v2 + 184));
        while ( 1 )
        {
          DriveLayout = PmSetDiskAttributes(v2, v6, 1);
          if ( DriveLayout < 0 )
            break;
          if ( v7 )
            PmInvalidatePartitionTableCache((_QWORD *)v2);
          if ( *(_DWORD *)(v2 + 164) )
            break;
          DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, &P);
          if ( DriveLayout < 0 || !v4 || (v10 = *(_DWORD *)(v2 + 164)) == 0 )
          {
            v3 = P;
            break;
          }
          v3 = P;
          if ( *(_DWORD *)(v5 + 172) != 2 || (unsigned int)(v10 - 3) > 1 )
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
  return (unsigned int)DriveLayout;
}
