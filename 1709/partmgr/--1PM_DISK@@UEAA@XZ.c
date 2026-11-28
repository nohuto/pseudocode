/*
 * XREFs of ??1PM_DISK@@UEAA@XZ @ 0x1C001E558
 * Callers:
 *     PmReadPartitionTable @ 0x1C0005B4C (PmReadPartitionTable.c)
 *     PmWritePartitionTable @ 0x1C0008818 (PmWritePartitionTable.c)
 *     PmCreatePartitionTable @ 0x1C0008AF8 (PmCreatePartitionTable.c)
 *     PmSetPartition @ 0x1C0008B7C (PmSetPartition.c)
 *     ??_EPM_DISK@@UEAAPEAXI@Z @ 0x1C000DD20 (--_EPM_DISK@@UEAAPEAXI@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E7CC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1C0006484 (--1SC_DISK@@UEAA@XZ.c)
 */

void __fastcall PM_DISK::~PM_DISK(PM_DISK *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &PM_DISK::`vftable';
  v2 = (void *)*((_QWORD *)this + 35);
  if ( v2 )
    ObfDereferenceObject(v2);
  SC_DISK::~SC_DISK(this);
}
