/*
 * XREFs of PmIoctlSetDiskAttributes @ 0x1C001CB1C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PmSetDiskAttributes @ 0x1C00059F4 (PmSetDiskAttributes.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 *     WPP_SF_XX_guid_c @ 0x1C000A590 (WPP_SF_XX_guid_c.c)
 *     PmUpdateIds @ 0x1C0022C94 (PmUpdateIds.c)
 */

__int64 __fastcall PmIoctlSetDiskAttributes(__int64 a1, __int64 a2)
{
  PVOID v2; // rsi
  __int64 v3; // rbp
  bool v4; // r14
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // r12
  int DriveLayout; // ebx
  int v10; // eax
  PVOID P; // [rsp+80h] [rbp+8h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h]

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  P = 0LL;
  v12 = *((_QWORD *)PmControlObject + 8);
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          WPP_SF_XX_guid_c(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        if ( (*(_DWORD *)(v5 + 16) & 1) != 0 )
          v4 = (*(_BYTE *)(v5 + 8) & 1) == 0;
        KeWaitForSingleObject((PVOID)(v3 + 48), Executive, 0, 0, 0LL);
        v6 = *(_QWORD *)(v5 + 16) & *(_QWORD *)(v3 + 504);
        v7 = *(_QWORD *)(v5 + 16) & *(_QWORD *)(v5 + 8);
        while ( 1 )
        {
          DriveLayout = PmSetDiskAttributes(v3, v5, 1);
          if ( DriveLayout < 0 )
            break;
          if ( v7 != v6 )
            PmInvalidatePartitionTableCache((_QWORD *)v3);
          if ( *(_DWORD *)(v3 + 484) )
            break;
          DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v3, &P);
          if ( DriveLayout < 0 || !v4 || (v10 = *(_DWORD *)(v3 + 484)) == 0 )
          {
            v2 = P;
            break;
          }
          v2 = P;
          if ( *(_DWORD *)(v12 + 172) != 2 || (unsigned int)(v10 - 3) > 1 )
          {
            DriveLayout = -1073741808;
            break;
          }
          DriveLayout = PmUpdateIds(v3, P);
          if ( DriveLayout < 0 )
            break;
          ExFreePoolWithTag(v2, 0);
          v2 = 0LL;
          P = 0LL;
          v4 = 0;
        }
        KeReleaseMutex((PRKMUTEX)(v3 + 48), 0);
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
