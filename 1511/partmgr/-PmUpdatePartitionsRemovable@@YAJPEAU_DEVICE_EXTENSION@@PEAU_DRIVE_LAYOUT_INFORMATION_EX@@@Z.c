/*
 * XREFs of ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000A2A8
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002E00 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0004ADC (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memset @ 0x1C0005C40 (memset.c)
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C0009EF0 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 *     ?PmVerifyPropertyChange@@YAEPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C000A540 (-PmVerifyPropertyChange@@YAEPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     PmSendDeviceControl @ 0x1C00159BC (PmSendDeviceControl.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0016264 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartitionsRemovable(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char v4; // r12
  int v5; // ebp
  DWORD i; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  DWORD PartitionCount; // r14d
  unsigned int v10; // r11d
  PARTITION_INFORMATION_EX *v11; // rdi
  int v12; // r11d
  char *v13; // r14
  KSPIN_LOCK *v14; // r15
  KIRQL v15; // al
  struct _PARTITION_EXTENSION *v16; // rbx
  KIRQL v17; // r12
  __int64 v18; // rax
  _QWORD *v19; // rbx
  KSPIN_LOCK *v20; // r15
  KIRQL v21; // al
  __int64 v22; // rbx
  KIRQL v23; // r13
  _DWORD v25[36]; // [rsp+40h] [rbp-B8h] BYREF
  struct _PARTITION_EXTENSION *v26; // [rsp+100h] [rbp+8h] BYREF

  v26 = 0LL;
  v4 = 0;
  v5 = 0;
  for ( i = 0; i < a2->PartitionCount; a2->PartitionEntry[v8].PartitionStyle = a2->PartitionStyle )
  {
    v7 = i++;
    v8 = v7;
    a2->PartitionEntry[v8].PartitionNumber = 0;
  }
  PartitionCount = a2->PartitionCount;
  v10 = 0;
  if ( PartitionCount )
  {
    while ( 1 )
    {
      v11 = &a2->PartitionEntry[v10];
      if ( !PmIsEntryUnused(a2, v10, 1) )
        break;
      v10 = v12 + 1;
      if ( v10 >= PartitionCount )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    memset(v25, 0, sizeof(v25));
    v11 = (PARTITION_INFORMATION_EX *)v25;
    v25[0] = a2->PartitionStyle;
  }
  v13 = (char *)a1 + 584;
  if ( *(char **)v13 == v13 )
  {
    v5 = PmCreatePartition(a1, &v26);
    if ( v5 >= 0 )
    {
      v14 = (KSPIN_LOCK *)((char *)a1 + 104);
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
      v16 = v26;
      v11->PartitionNumber = 1;
      v17 = v15;
      *((_DWORD *)v16 + 26) = 1;
      *((_OWORD *)v16 + 7) = *(_OWORD *)&v11->PartitionStyle;
      *((_OWORD *)v16 + 8) = *(_OWORD *)&v11->PartitionLength.LowPart;
      *((_OWORD *)v16 + 9) = *(_OWORD *)&v11->Mbr.PartitionType;
      *((_OWORD *)v16 + 10) = v11->Gpt.PartitionId;
      *((_OWORD *)v16 + 11) = *(_OWORD *)&v11->Gpt.Attributes;
      *((_OWORD *)v16 + 12) = *(_OWORD *)&v11->Gpt.Name[4];
      *((_OWORD *)v16 + 13) = *(_OWORD *)&v11->Gpt.Name[12];
      *((_OWORD *)v16 + 14) = *(_OWORD *)&v11->Gpt.Name[20];
      *((_OWORD *)v16 + 15) = *(_OWORD *)&v11->Gpt.Name[28];
      PmSetPartitionFlags(v16, a2);
      v18 = *(_QWORD *)v13;
      v19 = (_QWORD *)((char *)v16 + 88);
      *v19 = *(_QWORD *)v13;
      v19[1] = v13;
      if ( *(char **)(v18 + 8) != v13 )
        __fastfail(3u);
      *(_QWORD *)(v18 + 8) = v19;
      *(_QWORD *)v13 = v19;
      KeReleaseSpinLock(v14, v17);
    }
  }
  else
  {
    v20 = (KSPIN_LOCK *)((char *)a1 + 104);
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13);
    v22 = *(_QWORD *)v13;
    v23 = v21;
    v11->PartitionNumber = *(_DWORD *)(*(_QWORD *)v13 + 48LL);
    if ( v11->StartingOffset.QuadPart != *(_QWORD *)(v22 + 32) || v11->PartitionLength.QuadPart != *(_QWORD *)(v22 + 40) )
    {
      v4 = 1;
      *(_DWORD *)(*(_QWORD *)(v22 - 72) + 48LL) |= 2u;
    }
    *(_DWORD *)(v22 + 16) = 1;
    if ( PmVerifyPropertyChange(v11, (struct _PARTITION_INFORMATION_EX *)(v22 + 24)) )
      *(_DWORD *)(v22 - 40) |= 0x10u;
    *(_OWORD *)(v22 + 24) = *(_OWORD *)&v11->PartitionStyle;
    *(_OWORD *)(v22 + 40) = *(_OWORD *)&v11->PartitionLength.LowPart;
    *(_OWORD *)(v22 + 56) = *(_OWORD *)&v11->Mbr.PartitionType;
    *(GUID *)(v22 + 72) = v11->Gpt.PartitionId;
    *(_OWORD *)(v22 + 88) = *(_OWORD *)&v11->Gpt.Attributes;
    *(_OWORD *)(v22 + 104) = *(_OWORD *)&v11->Gpt.Name[4];
    *(_OWORD *)(v22 + 120) = *(_OWORD *)&v11->Gpt.Name[12];
    *(_OWORD *)(v22 + 136) = *(_OWORD *)&v11->Gpt.Name[20];
    *(_OWORD *)(v22 + 152) = *(_OWORD *)&v11->Gpt.Name[28];
    KeReleaseSpinLock(v20, v23);
    if ( v4 )
      PmSendDeviceControl(*(PDEVICE_OBJECT *)(*(_QWORD *)(v22 - 56) + 24LL), 0x70407u, 0LL, 0, 0LL, 0, 0);
  }
  return (unsigned int)v5;
}
