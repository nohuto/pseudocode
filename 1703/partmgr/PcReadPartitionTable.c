/*
 * XREFs of PcReadPartitionTable @ 0x1C00050C8
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 * Callees:
 *     ?ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0005264 (-ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C0005318 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C001BA7C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 */

__int64 __fastcall PcReadPartitionTable(void *a1, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  int PartitionTable; // ebx
  _BYTE v6[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  void *v10; // [rsp+50h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  v7 = 0LL;
  v8 = 0;
  v10 = 0LL;
  *a2 = 0LL;
  v9 = 2;
  PartitionTable = PC_DISK::Initialize((PC_DISK *)v6, a1);
  if ( PartitionTable >= 0 )
    PartitionTable = PC_DISK::ReadPartitionTable((PC_DISK *)v6, a2);
  if ( v10 )
    PC_ENVIRONMENT::FreePool(v10);
  return (unsigned int)PartitionTable;
}
