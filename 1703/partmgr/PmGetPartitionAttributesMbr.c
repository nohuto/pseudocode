/*
 * XREFs of PmGetPartitionAttributesMbr @ 0x1C0004110
 * Callers:
 *     PmSetSnapshotData @ 0x1C000B8FC (PmSetSnapshotData.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0019A98 (PartitionIoctlGetPartitionAttributes.c)
 * Callees:
 *     memset @ 0x1C0008800 (memset.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0019B70 (PmReadPartitionAttributesMbr.c)
 */

__int64 __fastcall PmGetPartitionAttributesMbr(__int64 a1, _QWORD *a2)
{
  KSPIN_LOCK *v2; // rbp
  unsigned int v4; // edi
  KIRQL v6; // al
  GUID *v7; // rbx
  KIRQL v8; // al
  int v10; // eax
  __int64 v11; // rcx
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(Size) = 0;
  v2 = (KSPIN_LOCK *)(a1 + 104);
  v4 = 0;
  *a2 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  v7 = *(GUID **)(a1 + 1088);
  *(_QWORD *)(a1 + 1088) = 0LL;
  v13 = v7;
  KeReleaseSpinLock(v2, v6);
  if ( v7 )
  {
LABEL_2:
    *a2 = *(_QWORD *)&v7[1].Data1;
    v8 = KeAcquireSpinLockRaiseToDpc(v2);
    *(_QWORD *)(a1 + 1088) = v7;
    v7 = 0LL;
    KeReleaseSpinLock(v2, v8);
    goto LABEL_3;
  }
  v10 = PmReadPartitionAttributesMbr(a1, &v13, &Size);
  v7 = (GUID *)v13;
  v4 = v10;
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD *)v13 - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    if ( *(_QWORD *)v13 == *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1 )
      v11 = *((_QWORD *)v13 + 1) - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    if ( v11 )
    {
      memset(v13, 0, (unsigned int)Size);
      *v7 = PARTITION_BASIC_DATA_GUID;
      *(_QWORD *)&v7[1].Data1 = 0LL;
    }
    goto LABEL_2;
  }
LABEL_3:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return v4;
}
