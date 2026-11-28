/*
 * XREFs of PmIoctlSetDriveLayout @ 0x1C001A330
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C0017D5C (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r12
  PDEVICE_OBJECT *v4; // rdi
  unsigned int v5; // r8d
  int v6; // edi
  DWORD *v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // r15d
  unsigned int v11; // eax
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  DWORD v13; // ebp
  struct _DRIVE_LAYOUT_INFORMATION_EX *v14; // rsi
  DWORD v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  struct _KMUTANT *v20; // rcx
  __int64 v21; // rdx

  v2 = a2[23];
  v4 = *(PDEVICE_OBJECT **)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 8 )
    return (unsigned int)-1073741820;
  v7 = (DWORD *)a2[3];
  v8 = *v7;
  v9 = 32 * v8;
  if ( (unsigned __int64)(32 * v8) > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v10 = v9 + 8;
  if ( v9 >= 0xFFFFFFF8 )
    return (unsigned int)-1073741675;
  if ( v5 < v10 )
    return (unsigned int)-1073741820;
  v11 = 144 * v8;
  if ( (unsigned __int64)(144 * v8) > 0xFFFFFFFF || v11 >= 0xFFFFFFD0 )
    return (unsigned int)-1073741675;
  PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v11 + 48, 0x54506D50u);
  v13 = 0;
  v14 = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag->PartitionStyle = 0;
    v15 = 0;
    PoolWithTag->PartitionCount = *v7;
    for ( PoolWithTag->Mbr.Signature = v7[1];
          v15 < *v7;
          v14->PartitionEntry[v18].Mbr.HiddenSectors = *(DWORD *)((char *)v7 + v17 + 24) )
    {
      v16 = v15;
      v17 = v15++;
      v17 *= 32LL;
      v18 = v16;
      v14->PartitionEntry[v18].PartitionStyle = PARTITION_STYLE_MBR;
      v14->PartitionEntry[v18].StartingOffset.QuadPart = *(_QWORD *)((char *)v7 + v17 + 8);
      v14->PartitionEntry[v18].PartitionLength.QuadPart = *(_QWORD *)((char *)v7 + v17 + 16);
      v14->PartitionEntry[v18].PartitionNumber = *(DWORD *)((char *)v7 + v17 + 28);
      v14->PartitionEntry[v18].RewritePartition = *((_BYTE *)v7 + v17 + 35);
      v14->PartitionEntry[v18].Mbr.PartitionType = *((_BYTE *)v7 + v17 + 32);
      v14->PartitionEntry[v18].Mbr.BootIndicator = *((_BYTE *)v7 + v17 + 33);
      v14->PartitionEntry[v18].Mbr.RecognizedPartition = *((_BYTE *)v7 + v17 + 34);
    }
    KeWaitForSingleObject(v4 + 6, Executive, 0, 0, 0LL);
    v19 = PmSetDriveLayoutEx(v4, v14);
    v20 = (struct _KMUTANT *)(v4 + 6);
    v6 = v19;
    KeReleaseMutex(v20, 0);
    if ( v6 >= 0 )
    {
      if ( v14->PartitionCount )
      {
        do
        {
          v21 = v13++;
          v7[8 * v21 + 7] = v14->PartitionEntry[v21].PartitionNumber;
        }
        while ( v13 < v14->PartitionCount );
      }
      if ( *(_DWORD *)(v2 + 8) < v10 )
        v10 = *(_DWORD *)(v2 + 8);
      a2[7] = v10;
    }
    ExFreePoolWithTag(v14, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
