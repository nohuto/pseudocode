/*
 * XREFs of ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z @ 0x1C0006D54
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00062E4 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0008754 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00087D4 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmSetPartition @ 0x1C0008B7C (PmSetPartition.c)
 * Callees:
 *     <none>
 */

void __fastcall SC_MBR::Initialize(SC_MBR *this, struct SC_DISK *a2)
{
  __int64 v2; // rax

  *(_QWORD *)this = a2;
  v2 = *((_QWORD *)a2 + 18);
  if ( !v2 || v2 > 1024 )
    *((_QWORD *)a2 + 18) = 1024LL;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 156LL) - 1) > 0xFE )
    *(_DWORD *)(*(_QWORD *)this + 156LL) = 255;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 160LL) - 1) > 0x3E )
    *(_DWORD *)(*(_QWORD *)this + 160LL) = 63;
}
