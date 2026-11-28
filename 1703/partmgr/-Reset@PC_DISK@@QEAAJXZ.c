/*
 * XREFs of ?Reset@PC_DISK@@QEAAJXZ @ 0x1C00051D4
 * Callers:
 *     ?ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0005264 (-ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C0005318 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 *     ?WritePartitionTable@PC_DISK@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007360 (-WritePartitionTable@PC_DISK@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?SetPartition@PC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C000D904 (-SetPartition@PC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?IsVbr@PC_DISK@@QEAAEXZ @ 0x1C0005188 (-IsVbr@PC_DISK@@QEAAEXZ.c)
 *     ?ReadSectors@PC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00052E8 (-ReadSectors@PC_DISK@@QEAAJK_KPEAX@Z.c)
 */

__int64 __fastcall PC_DISK::Reset(PC_DISK *this)
{
  int Sectors; // edi
  __int64 v3; // rdx

  Sectors = PC_DISK::ReadSectors(this, 1u, 0LL, 0LL);
  if ( Sectors >= 0 )
  {
    v3 = *((_QWORD *)this + 6);
    if ( *(_WORD *)(v3 + 510) == 0xAA55 )
    {
      if ( *(_BYTE *)(v3 + 450) != 0xEE || *(_BYTE *)(v3 + 466) || *(_BYTE *)(v3 + 482) || *(_BYTE *)(v3 + 498) )
        *((_DWORD *)this + 11) = PC_DISK::IsVbr(this) != 0 ? 2 : 0;
      else
        *((_DWORD *)this + 11) = 1;
    }
    else
    {
      *((_DWORD *)this + 11) = 2;
    }
  }
  return (unsigned int)Sectors;
}
