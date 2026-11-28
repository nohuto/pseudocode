/*
 * XREFs of PmIoctlSetDriveLayout @ 0x1C0021A80
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001E530 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r12
  __int64 v4; // rbx
  unsigned int v5; // r9d
  signed int v6; // edi
  DWORD *v7; // r14
  SIZE_T v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // eax
  unsigned int v11; // r15d
  unsigned int v12; // eax
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  DWORD v14; // ebp
  struct _DRIVE_LAYOUT_INFORMATION_EX *v15; // rsi
  DWORD v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 8 )
    return (unsigned int)-1073741820;
  v7 = (DWORD *)a2[3];
  v8 = 0xFFFFFFFFLL;
  v9 = *v7;
  if ( (unsigned __int64)(32 * v9) > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v10 = 32 * v9 + 8;
  v11 = -1;
  if ( v10 >= 8 )
    v11 = 32 * v9 + 8;
  v6 = (unsigned int)(32 * v9) >= 0xFFFFFFF8 ? 0xC0000095 : 0;
  if ( v10 >= 8 )
  {
    if ( v5 < v11 )
      return (unsigned int)-1073741820;
    if ( (unsigned __int64)(144 * v9) <= 0xFFFFFFFF )
    {
      v12 = 144 * v9 + 48;
      if ( v12 >= 0x30 )
        v8 = v12;
      v6 = (unsigned int)(144 * v9) >= 0xFFFFFFD0 ? 0xC0000095 : 0;
      if ( v12 >= 0x30 )
      {
        PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x54506D50u);
        v14 = 0;
        v15 = PoolWithTag;
        if ( PoolWithTag )
        {
          PoolWithTag->PartitionStyle = 0;
          v16 = 0;
          PoolWithTag->PartitionCount = *v7;
          for ( PoolWithTag->Mbr.Signature = v7[1];
                v16 < *v7;
                v15->PartitionEntry[v19].Mbr.HiddenSectors = *(DWORD *)((char *)v7 + v18 + 24) )
          {
            v17 = v16;
            v18 = v16++;
            v18 *= 32LL;
            v19 = v17;
            v15->PartitionEntry[v19].PartitionStyle = PARTITION_STYLE_MBR;
            v15->PartitionEntry[v19].StartingOffset.QuadPart = *(_QWORD *)((char *)v7 + v18 + 8);
            v15->PartitionEntry[v19].PartitionLength.QuadPart = *(_QWORD *)((char *)v7 + v18 + 16);
            v15->PartitionEntry[v19].PartitionNumber = *(DWORD *)((char *)v7 + v18 + 28);
            v15->PartitionEntry[v19].RewritePartition = *((_BYTE *)v7 + v18 + 35);
            v15->PartitionEntry[v19].Mbr.PartitionType = *((_BYTE *)v7 + v18 + 32);
            v15->PartitionEntry[v19].Mbr.BootIndicator = *((_BYTE *)v7 + v18 + 33);
            v15->PartitionEntry[v19].Mbr.RecognizedPartition = *((_BYTE *)v7 + v18 + 34);
          }
          KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
          v6 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, v15);
          KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
          if ( v6 >= 0 )
          {
            if ( v15->PartitionCount )
            {
              do
              {
                v20 = v14++;
                v7[8 * v20 + 7] = v15->PartitionEntry[v20].PartitionNumber;
              }
              while ( v14 < v15->PartitionCount );
            }
            if ( *(_DWORD *)(v2 + 8) < v11 )
              v11 = *(_DWORD *)(v2 + 8);
            a2[7] = v11;
          }
          ExFreePoolWithTag(v15, 0);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741675;
    }
  }
  return (unsigned int)v6;
}
