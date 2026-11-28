/*
 * XREFs of PcReadPartitionTable @ 0x1C000444C
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 * Callees:
 *     ?ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00044DC (-ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Initialize@PC_MBR@@QEAAXPEAVPC_DISK@@@Z @ 0x1C000477C (-Initialize@PC_MBR@@QEAAXPEAVPC_DISK@@@Z.c)
 *     ??1PC_DISK@@QEAA@XZ @ 0x1C0004808 (--1PC_DISK@@QEAA@XZ.c)
 *     ?Reset@PC_DISK@@QEAAJXZ @ 0x1C0004848 (-Reset@PC_DISK@@QEAAJXZ.c)
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C00048D0 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     ?ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000BA68 (-ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000C30C (-ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PcReadPartitionTable(void *a1, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  int v3; // ebx
  int PartitionTable; // eax
  _BYTE *v6; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v7[44]; // [rsp+28h] [rbp-48h] BYREF
  int v8; // [rsp+54h] [rbp-1Ch]
  __int64 v9; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v9 = 0LL;
  v3 = PC_DISK::Initialize((PC_DISK *)v7, a1);
  if ( v3 >= 0 )
  {
    if ( !v8 )
      goto LABEL_3;
    if ( v8 != 1 )
    {
      if ( v8 != 2 )
      {
        v3 = -1073741637;
        goto LABEL_5;
      }
      v6 = v7;
      PartitionTable = PC_RAW::ReadPartitionTable((PC_RAW *)&v6, a2);
      goto LABEL_4;
    }
    v6 = v7;
    v3 = PC_GPT::ReadPartitionTable((PC_GPT *)&v6, a2);
    if ( v3 < 0 )
    {
      v3 = PC_DISK::Reset((PC_DISK *)v7);
      if ( v3 >= 0 )
      {
LABEL_3:
        PC_MBR::Initialize((PC_MBR *)&v6, (struct PC_DISK *)v7);
        PartitionTable = PC_MBR::ReadPartitionTable((PC_MBR *)&v6, a2);
LABEL_4:
        v3 = PartitionTable;
      }
    }
  }
LABEL_5:
  PC_DISK::~PC_DISK((PC_DISK *)v7);
  return (unsigned int)v3;
}
