/*
 * XREFs of ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000CE54
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0006820 (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C000CA30 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C000D0D8 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     PmSendDeviceControl @ 0x1C001C5E8 (PmSendDeviceControl.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C001DB80 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitionsLegacyRemovable(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char v3; // r15
  int v4; // ebp
  __int64 i; // rdx
  __int64 v7; // rcx
  DWORD PartitionCount; // r14d
  __int64 v9; // r11
  PARTITION_INFORMATION_EX *v10; // rsi
  int v11; // r11d
  char *v12; // r14
  KSPIN_LOCK *v13; // r15
  KIRQL v14; // al
  struct _PARTITION_EXTENSION *v15; // rbx
  KIRQL v16; // r12
  __int64 v17; // rax
  _QWORD *v18; // rbx
  KSPIN_LOCK *v19; // rdi
  KIRQL v20; // al
  __int64 v21; // rbx
  KIRQL v22; // r12
  _OWORD *v23; // rdx
  _DWORD v25[36]; // [rsp+40h] [rbp-B8h] BYREF
  struct _PARTITION_EXTENSION *v26; // [rsp+100h] [rbp+8h] BYREF

  v26 = 0LL;
  v3 = 0;
  v4 = 0;
  for ( i = 0LL;
        (unsigned int)i < a2->PartitionCount;
        *((_DWORD *)&a2->PartitionEntry[0].PartitionStyle + 2 * v7) = a2->PartitionStyle )
  {
    v7 = 9 * i;
    i = (unsigned int)(i + 1);
    v7 *= 2LL;
    *(&a2->PartitionEntry[0].PartitionNumber + 2 * v7) = 0;
  }
  PartitionCount = a2->PartitionCount;
  v9 = 0LL;
  if ( PartitionCount )
  {
    while ( 1 )
    {
      v10 = &a2->PartitionEntry[v9];
      if ( !PmIsEntryUnused(a2, v9, 1) )
        break;
      v9 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v9 >= PartitionCount )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    memset(v25, 0, sizeof(v25));
    v10 = (PARTITION_INFORMATION_EX *)v25;
    v25[0] = a2->PartitionStyle;
  }
  v12 = (char *)a1 + 872;
  if ( *(char **)v12 == v12 )
  {
    v4 = PmCreatePartition(a1, &v26);
    if ( v4 >= 0 )
    {
      v13 = (KSPIN_LOCK *)((char *)a1 + 104);
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
      v15 = v26;
      v10->PartitionNumber = 1;
      v16 = v14;
      *((_DWORD *)v15 + 26) = 1;
      *((_OWORD *)v15 + 7) = *(_OWORD *)&v10->PartitionStyle;
      *((_OWORD *)v15 + 8) = *(_OWORD *)&v10->PartitionLength.LowPart;
      *((_OWORD *)v15 + 9) = *(_OWORD *)&v10->Mbr.PartitionType;
      *((_OWORD *)v15 + 10) = v10->Gpt.PartitionId;
      *((_OWORD *)v15 + 11) = *(_OWORD *)&v10->Gpt.Attributes;
      *((_OWORD *)v15 + 12) = *(_OWORD *)&v10->Gpt.Name[4];
      *((_OWORD *)v15 + 13) = *(_OWORD *)&v10->Gpt.Name[12];
      *((_OWORD *)v15 + 14) = *(_OWORD *)&v10->Gpt.Name[20];
      *((_OWORD *)v15 + 15) = *(_OWORD *)&v10->Gpt.Name[28];
      PmSetPartitionFlags(v15, a2);
      v17 = *(_QWORD *)v12;
      v18 = (_QWORD *)((char *)v15 + 88);
      if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 )
        __fastfail(3u);
      *v18 = v17;
      v18[1] = v12;
      *(_QWORD *)(v17 + 8) = v18;
      *(_QWORD *)v12 = v18;
      KeReleaseSpinLock(v13, v16);
    }
  }
  else
  {
    v19 = (KSPIN_LOCK *)((char *)a1 + 104);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
    v21 = *(_QWORD *)v12;
    v22 = v20;
    *(_DWORD *)(v21 - 40) &= ~4u;
    v10->PartitionNumber = *(_DWORD *)(v21 + 48);
    if ( v10->StartingOffset.QuadPart != *(_QWORD *)(v21 + 32) || v10->PartitionLength.QuadPart != *(_QWORD *)(v21 + 40) )
    {
      v3 = 1;
      *(_DWORD *)(*(_QWORD *)(v21 - 72) + 48LL) |= 2u;
    }
    *(_DWORD *)(v21 + 16) = 1;
    *(_DWORD *)(v21 - 40) |= PmVerifyPropertyChange(v10, (struct _PARTITION_INFORMATION_EX *)(v21 + 24));
    *v23 = *(_OWORD *)&v10->PartitionStyle;
    v23[1] = *(_OWORD *)&v10->PartitionLength.LowPart;
    v23[2] = *(_OWORD *)&v10->Mbr.PartitionType;
    v23[3] = v10->Gpt.PartitionId;
    v23[4] = *(_OWORD *)&v10->Gpt.Attributes;
    v23[5] = *(_OWORD *)&v10->Gpt.Name[4];
    v23[6] = *(_OWORD *)&v10->Gpt.Name[12];
    v23[7] = *(_OWORD *)&v10->Gpt.Name[20];
    v23[8] = *(_OWORD *)&v10->Gpt.Name[28];
    KeReleaseSpinLock(v19, v22);
    if ( v3 )
      PmSendDeviceControl(*(PDEVICE_OBJECT *)(*(_QWORD *)(v21 - 56) + 24LL), 0x70407u, 0LL, 0, 0LL, 0, 0);
  }
  return (unsigned int)v4;
}
