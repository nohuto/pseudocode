/*
 * XREFs of ?ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007B9C
 * Callers:
 *     ?ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0005264 (-ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?CheckSum@MBR@@QEAAKXZ @ 0x1C0005C70 (-CheckSum@MBR@@QEAAKXZ.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C001C318 (-AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 */

__int64 __fastcall PC_RAW::ReadPartitionTable(PC_RAW *this, struct _DRIVE_LAYOUT_INFORMATION_EX **a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v5; // edi
  const __m128i *v7; // rsi
  struct _DRIVE_LAYOUT_INFORMATION_EX *Pool; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v9; // rbx
  LARGE_INTEGER v11; // rdx
  BOOLEAN v12; // r8

  v3 = *(_QWORD *)this;
  v5 = 0;
  *a2 = 0LL;
  v7 = *(const __m128i **)(v3 + 48);
  Pool = (struct _DRIVE_LAYOUT_INFORMATION_EX *)PC_ENVIRONMENT::AllocatePool(0xC0u, (unsigned __int8)a2, a3);
  v9 = Pool;
  if ( Pool )
  {
    memset(Pool, 0, sizeof(struct _DRIVE_LAYOUT_INFORMATION_EX));
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) == 11 || v7[31].m128i_i16[7] == -21931 )
    {
      v9->PartitionStyle = 0;
      v9->PartitionCount = 1;
      v9->Mbr.Signature = 1;
      v9->Mbr.CheckSum = MBR::CheckSum(v7);
      v9->PartitionEntry[0].PartitionStyle = PARTITION_STYLE_MBR;
      v9->PartitionEntry[0].StartingOffset.QuadPart = 0LL;
      v11.QuadPart = *(_QWORD *)(*(_QWORD *)this + 32LL) << *(_DWORD *)(*(_QWORD *)this + 40LL);
      v9->PartitionEntry[0].PartitionNumber = -1;
      v9->PartitionEntry[0].PartitionLength = v11;
      *(_WORD *)&v9->PartitionEntry[0].Mbr.PartitionType = 4;
      v9->PartitionEntry[0].Mbr.RecognizedPartition = v12;
      v9->PartitionEntry[0].Mbr.HiddenSectors = 0;
      *(_QWORD *)v9->PartitionEntry[0].Gpt.PartitionType.Data4 = v9->Mbr.Signature;
      *(_QWORD *)&v9->PartitionEntry[0].Gpt.PartitionId.Data1 = 0LL;
    }
    else
    {
      *(_QWORD *)&v9->PartitionStyle = 0LL;
      v9->Mbr.Signature = 0;
      v9->Mbr.CheckSum = MBR::CheckSum(v7);
    }
    *a2 = v9;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
