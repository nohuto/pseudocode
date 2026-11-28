/*
 * XREFs of PmSetSnapshotData @ 0x1C0008DF8
 * Callers:
 *     PmUpdateIds @ 0x1C001B1B8 (PmUpdateIds.c)
 *     PmSetSnapshotInfo @ 0x1C001B7F8 (PmSetSnapshotInfo.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002ECC (PmWakeupNotificationWorkItem.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0003E78 (PmGetPartitionAttributesMbr.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 *     PmSetPartitionAttributesMbr @ 0x1C00074B4 (PmSetPartitionAttributesMbr.c)
 *     PmInvalidateSnapshotDataCache @ 0x1C0008DA0 (PmInvalidateSnapshotDataCache.c)
 *     PmVerifySnapshotData @ 0x1C001691C (PmVerifySnapshotData.c)
 *     PmWriteSnapshotData @ 0x1C001BA64 (PmWriteSnapshotData.c)
 */

__int64 __fastcall PmSetSnapshotData(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3, unsigned int a4)
{
  int PartitionAttributesMbr; // ebx
  ULONG v9; // r8d
  ULONG v10; // eax
  bool v11; // zf
  __int64 j; // rcx
  __int64 v13; // rax
  KIRQL v14; // r14
  _QWORD *i; // rdx
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v17[0] = 0LL;
  if ( !(unsigned __int8)PmVerifySnapshotData((PUCHAR)a3) )
    return (unsigned int)-1073741811;
  v9 = *(_DWORD *)(a3 + 12);
  *(_DWORD *)(a3 + 16) = 0;
  v10 = RtlComputeCrc32(0, (PUCHAR)a3, v9);
  v11 = *(_DWORD *)(a3 + 20) == 2;
  *(_DWORD *)(a3 + 16) = v10;
  if ( !v11 )
    goto LABEL_20;
  if ( !a2->PartitionStyle )
  {
    PartitionAttributesMbr = PmGetPartitionAttributesMbr(a1, v17);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    PartitionAttributesMbr = PmSetPartitionAttributesMbr((KSPIN_LOCK *)a1, v17[0] | 0xF000000000000000uLL);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    goto LABEL_16;
  }
  if ( a2->PartitionStyle != 1 )
  {
LABEL_16:
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
    for ( i = *(_QWORD **)(a1 + 584); i != (_QWORD *)(a1 + 584); i = (_QWORD *)*i )
      *((_DWORD *)i - 10) |= 0x10u;
    PmWakeupNotificationWorkItem(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v14);
LABEL_20:
    PartitionAttributesMbr = PmWriteSnapshotData(a1, a2, a3, a4);
    if ( PartitionAttributesMbr >= 0 )
      PmInvalidateSnapshotDataCache(a1);
    return (unsigned int)PartitionAttributesMbr;
  }
  for ( j = 0LL; (unsigned int)j < a2->PartitionCount; j = (unsigned int)(j + 1) )
  {
    v13 = *(_QWORD *)&a2->PartitionEntry[j].Mbr.PartitionType - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    if ( !v13 )
      v13 = *(_QWORD *)a2->PartitionEntry[j].Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    if ( !v13 )
      a2->PartitionEntry[j].Gpt.Attributes |= 0xF000000000000000uLL;
  }
  PartitionAttributesMbr = IoWritePartitionTableEx(*(PDEVICE_OBJECT *)(a1 + 16), a2);
  if ( PartitionAttributesMbr >= 0 )
  {
    PmInvalidatePartitionTableCache((_QWORD *)a1);
    goto LABEL_16;
  }
  return (unsigned int)PartitionAttributesMbr;
}
