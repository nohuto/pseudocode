/*
 * XREFs of PcCreatePartitionTable @ 0x1C000B744
 * Callers:
 *     PmCreateDisk @ 0x1C001E874 (PmCreateDisk.c)
 * Callees:
 *     ??1PC_DISK@@QEAA@XZ @ 0x1C0004808 (--1PC_DISK@@QEAA@XZ.c)
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C00048D0 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     ?PcCreatePartitionTable@@YAJPEAVPC_DISK@@PEAU_CREATE_DISK@@@Z @ 0x1C000B6D4 (-PcCreatePartitionTable@@YAJPEAVPC_DISK@@PEAU_CREATE_DISK@@@Z.c)
 */

__int64 __fastcall PcCreatePartitionTable(_DEVICE_OBJECT *a1, struct _CREATE_DISK *a2, __int64 a3, unsigned int a4)
{
  int PartitionTable; // ebx
  _BYTE v7[48]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  PartitionTable = PC_DISK::Initialize((PC_DISK *)v7, a1, a3, a4);
  if ( PartitionTable >= 0 )
    PartitionTable = PcCreatePartitionTable((struct PC_DISK *)v7, a2);
  PC_DISK::~PC_DISK((PC_DISK *)v7);
  return (unsigned int)PartitionTable;
}
