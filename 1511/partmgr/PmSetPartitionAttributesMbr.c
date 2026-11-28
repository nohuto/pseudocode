/*
 * XREFs of PmSetPartitionAttributesMbr @ 0x1C00074B4
 * Callers:
 *     PmSetSnapshotData @ 0x1C0008DF8 (PmSetSnapshotData.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C0017AFC (PartitionIoctlSetPartitionAttributes.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002ECC (PmWakeupNotificationWorkItem.c)
 *     PmWritePartitionAttributesMbr @ 0x1C0019418 (PmWritePartitionAttributesMbr.c)
 */

__int64 __fastcall PmSetPartitionAttributesMbr(KSPIN_LOCK *a1, __int64 a2)
{
  int v4; // edi
  KIRQL v5; // al
  KSPIN_LOCK v6; // rcx
  KIRQL v7; // r14
  KSPIN_LOCK *i; // rdx
  GUID v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v10 = PARTITION_BASIC_DATA_GUID;
  v11 = a2;
  v4 = PmWritePartitionAttributesMbr(a1, &v10);
  if ( v4 >= 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
    v6 = a1[100];
    v7 = v5;
    if ( v6 )
      *(_QWORD *)(v6 + 16) = a2;
    for ( i = (KSPIN_LOCK *)a1[73]; i != a1 + 73; i = (KSPIN_LOCK *)*i )
      *((_DWORD *)i - 10) |= 0x10u;
    PmWakeupNotificationWorkItem((__int64)a1);
    KeReleaseSpinLock(a1 + 13, v7);
  }
  return (unsigned int)v4;
}
