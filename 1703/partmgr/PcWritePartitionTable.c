/*
 * XREFs of PcWritePartitionTable @ 0x1C000741C
 * Callers:
 *     PmSetSnapshotData @ 0x1C000B8FC (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000D1C4 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000D40C (PmStitchPartition.c)
 *     PmSetDriveLayoutEx @ 0x1C001E530 (PmSetDriveLayoutEx.c)
 *     PmUpdateIds @ 0x1C0022C94 (PmUpdateIds.c)
 *     PmCreateSnapshotPartition @ 0x1C0022FD8 (PmCreateSnapshotPartition.c)
 * Callees:
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C0005318 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 *     ?WritePartitionTable@PC_DISK@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007360 (-WritePartitionTable@PC_DISK@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C001BA7C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 */

__int64 __fastcall PcWritePartitionTable(_DEVICE_OBJECT *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 v4; // r8
  unsigned int v5; // r9d
  bool v6; // cf
  int v7; // ebx
  _BYTE v9[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  void *v13; // [rsp+50h] [rbp-18h]

  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  v11 = 0;
  v13 = 0LL;
  v6 = a2->PartitionStyle < 2;
  v12 = 2;
  if ( v6 )
  {
    v7 = PC_DISK::Initialize((PC_DISK *)v9, a1, v4, v5);
    if ( v7 >= 0 )
      v7 = PC_DISK::WritePartitionTable((PC_DISK *)v9, a2);
    if ( v13 )
      PC_ENVIRONMENT::FreePool(v13);
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v7;
}
