/*
 * XREFs of ?ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00044DC
 * Callers:
 *     PcReadPartitionTable @ 0x1C000444C (PcReadPartitionTable.c)
 *     ?SetPartition@PC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C000BCE8 (-SetPartition@PC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?Validate@MBR_ENTRY@@QEAAEK_K@Z @ 0x1C00047C8 (-Validate@MBR_ENTRY@@QEAAEK_K@Z.c)
 *     ?ReadSectors@PC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0004820 (-ReadSectors@PC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?CheckSum@MBR@@QEAAKXZ @ 0x1C000499C (-CheckSum@MBR@@QEAAKXZ.c)
 *     memmove @ 0x1C0005DC0 (memmove.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     ?IsRecognized@MBR_ENTRY@@QEAAEXZ @ 0x1C000BCCC (-IsRecognized@MBR_ENTRY@@QEAAEXZ.c)
 *     ?AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C0017A08 (-AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C0017B5C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 */

__int64 __fastcall PC_MBR::ReadPartitionTable(
        PC_DISK **this,
        struct _DRIVE_LAYOUT_INFORMATION_EX **a2,
        unsigned int a3)
{
  __int64 v3; // r12
  unsigned int v4; // ebp
  __int64 v5; // r13
  unsigned int v6; // r14d
  unsigned int v7; // edi
  struct _DRIVE_LAYOUT_INFORMATION_EX *Pool; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v9; // rbx
  unsigned __int8 v10; // dl
  unsigned int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r13
  __int64 v15; // r15
  unsigned int v16; // eax
  char v17; // r15
  unsigned __int8 v18; // al
  __int64 v19; // rdx
  int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // r15d
  struct _DRIVE_LAYOUT_INFORMATION_EX *v23; // rsi
  unsigned int v25; // [rsp+20h] [rbp-58h]
  int Sectors; // [rsp+24h] [rbp-54h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  char v30; // [rsp+90h] [rbp+18h]
  unsigned int v31; // [rsp+98h] [rbp+20h]

  v3 = 0LL;
  v30 = 0;
  Sectors = 0;
  v4 = 0;
  v25 = 0;
  v5 = *((_QWORD *)*this + 6);
  v6 = 0;
  v27 = v5;
  v7 = 0;
  *a2 = 0LL;
  Pool = (struct _DRIVE_LAYOUT_INFORMATION_EX *)PC_ENVIRONMENT::AllocatePool(0x270u, (unsigned __int8)a2, a3);
  v9 = Pool;
  if ( !Pool )
    return (unsigned int)-1073741670;
  memset(Pool, 0, 0x270uLL);
  v9->PartitionStyle = 0;
  v9->Mbr.Signature = *(_DWORD *)(v5 + 440);
  v9->Mbr.CheckSum = MBR::CheckSum((MBR *)v5);
  if ( *(_WORD *)(v5 + 510) != 0xAA55 )
    goto LABEL_22;
  v12 = v5 + 450;
  while ( 2 )
  {
    v13 = v12;
    v14 = 4LL;
    do
    {
      v15 = v6;
      if ( *(_BYTE *)v13 == 5 || *(_BYTE *)v13 == 15 )
      {
        if ( v3 )
          goto LABEL_10;
        v3 = v13 - 4;
        v16 = v4;
      }
      else
      {
        v16 = v25;
      }
      v31 = v16;
      v18 = MBR_ENTRY::Validate((MBR_ENTRY *)(v13 - 4), v16, *((_QWORD *)*this + 4));
      v11 = 0;
      if ( !v18 )
      {
LABEL_10:
        v17 = 1;
        v30 = 1;
        goto LABEL_14;
      }
      v9->PartitionEntry[v15].PartitionStyle = PARTITION_STYLE_MBR;
      v9->PartitionEntry[v15].StartingOffset.QuadPart = (v31 + (unsigned __int64)*(unsigned int *)(v13 + 4)) << *((_DWORD *)*this + 10);
      v19 = *(unsigned int *)(v13 + 8);
      v20 = *((_DWORD *)*this + 10);
      v9->PartitionEntry[v15].PartitionNumber = -1;
      v9->PartitionEntry[v15].PartitionLength.QuadPart = v19 << v20;
      v9->PartitionEntry[v15].Mbr.PartitionType = *(_BYTE *)v13;
      v9->PartitionEntry[v15].Mbr.BootIndicator = *(_BYTE *)(v13 - 4) == 0x80;
      v9->PartitionEntry[v15].Mbr.RecognizedPartition = MBR_ENTRY::IsRecognized((MBR_ENTRY *)(v13 - 4));
      ++v6;
      v9->PartitionEntry[v15].Mbr.HiddenSectors = *(_DWORD *)(v13 + 4);
      v9->PartitionEntry[v15].Mbr.PartitionId.Data1 = v9->Mbr.Signature;
      *(_QWORD *)&v9->PartitionEntry[v15].Gpt.PartitionId.Data1 = v9->PartitionEntry[v15].StartingOffset.QuadPart;
      *(_DWORD *)&v9->PartitionEntry[v15].Gpt.PartitionType.Data4[4] = v11;
      v17 = v30;
LABEL_14:
      v13 += 16LL;
      --v14;
    }
    while ( v14 );
    v7 = Sectors;
    if ( v17 || !v3 )
    {
LABEL_22:
      v9->PartitionCount = (v6 + 3) & 0xFFFFFFFC;
      *a2 = v9;
    }
    else
    {
      v21 = *(_DWORD *)(v3 + 8);
      v3 = 0LL;
      v22 = v21 + v4;
      if ( !v4 )
        v4 = v21;
      v25 = v22;
      v23 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)PC_ENVIRONMENT::AllocatePool(144 * v6 + 624, v10, v11);
      if ( v23 )
      {
        memmove(v23, v9, (int)(144 * v6 + 48));
        memset(&v23->PartitionEntry[v6], 0, 0x240uLL);
        PC_ENVIRONMENT::FreePool(v9);
        v9 = v23;
        Sectors = PC_DISK::ReadSectors(*this, 1u, v22, 0LL);
        v7 = Sectors;
        if ( Sectors >= 0 )
        {
          v12 = v27 + 450;
          if ( *(_WORD *)(v27 + 510) != 0xAA55 )
            goto LABEL_22;
          continue;
        }
      }
      else
      {
        v7 = -1073741670;
      }
      if ( v9 )
        PC_ENVIRONMENT::FreePool(v9);
    }
    return v7;
  }
}
