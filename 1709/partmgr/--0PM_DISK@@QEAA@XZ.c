/*
 * XREFs of ??0PM_DISK@@QEAA@XZ @ 0x1C001E594
 * Callers:
 *     PmReadPartitionTable @ 0x1C0005B4C (PmReadPartitionTable.c)
 *     PmWritePartitionTable @ 0x1C0008818 (PmWritePartitionTable.c)
 *     PmCreatePartitionTable @ 0x1C0008AF8 (PmCreatePartitionTable.c)
 *     PmSetPartition @ 0x1C0008B7C (PmSetPartition.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E7CC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0006568 (--0SC_DISK@@QEAA@XZ.c)
 */

PM_DISK *__fastcall PM_DISK::PM_DISK(PM_DISK *this)
{
  PM_DISK *v1; // rcx
  PM_DISK *result; // rax

  SC_DISK::SC_DISK(this);
  *((_QWORD *)v1 + 35) = 0LL;
  *((_QWORD *)v1 + 36) = 0LL;
  result = v1;
  *(_QWORD *)v1 = &PM_DISK::`vftable';
  return result;
}
