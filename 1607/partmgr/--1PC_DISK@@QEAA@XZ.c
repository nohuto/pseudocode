/*
 * XREFs of ??1PC_DISK@@QEAA@XZ @ 0x1C0004808
 * Callers:
 *     PcReadPartitionTable @ 0x1C000444C (PcReadPartitionTable.c)
 *     PcCreatePartitionTable @ 0x1C000B744 (PcCreatePartitionTable.c)
 *     PcSetPartition @ 0x1C000B7B0 (PcSetPartition.c)
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 * Callees:
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C0017B5C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 */

void __fastcall PC_DISK::~PC_DISK(PC_DISK *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
    PC_ENVIRONMENT::FreePool(v1);
}
