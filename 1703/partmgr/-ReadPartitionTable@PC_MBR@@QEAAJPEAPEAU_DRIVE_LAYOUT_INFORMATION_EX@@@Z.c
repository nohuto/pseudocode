/*
 * XREFs of ?ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00043E0
 * Callers:
 *     ?ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0005264 (-ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?SetPartition@PC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C000D904 (-SetPartition@PC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?Validate@MBR_ENTRY@@QEAAEK_K@Z @ 0x1C00046FC (-Validate@MBR_ENTRY@@QEAAEK_K@Z.c)
 *     ?ReadSectors@PC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00052E8 (-ReadSectors@PC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?CheckSum@MBR@@QEAAKXZ @ 0x1C0005C70 (-CheckSum@MBR@@QEAAKXZ.c)
 *     memmove @ 0x1C00084C0 (memmove.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C001BA7C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 *     ?AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C001C318 (-AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 */

__int64 __fastcall PC_MBR::ReadPartitionTable(
        PC_DISK **this,
        struct _DRIVE_LAYOUT_INFORMATION_EX **a2,
        unsigned int a3)
{
  unsigned __int8 *v3; // r12
  unsigned int v4; // ebp
  __int64 v5; // r13
  unsigned int v6; // r15d
  unsigned int v7; // edi
  struct _DRIVE_LAYOUT_INFORMATION_EX *Pool; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v9; // rbx
  LARGE_INTEGER v10; // rdx
  unsigned int v11; // r8d
  unsigned __int8 *v12; // rax
  unsigned __int8 *v13; // r14
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rsi
  unsigned int v17; // eax
  unsigned __int8 v18; // al
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // ecx
  char v22; // al
  char v23; // al
  unsigned int v25; // eax
  unsigned int v26; // r14d
  struct _DRIVE_LAYOUT_INFORMATION_EX *v27; // rsi
  int Sectors; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+28h] [rbp-60h]
  char v32; // [rsp+A0h] [rbp+18h]
  unsigned int v33; // [rsp+A8h] [rbp+20h]
  unsigned int v34; // [rsp+A8h] [rbp+20h]

  v3 = 0LL;
  v32 = 0;
  Sectors = 0;
  v4 = 0;
  v33 = 0;
  v5 = *((_QWORD *)*this + 6);
  v6 = 0;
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
    goto LABEL_16;
  v12 = (unsigned __int8 *)(v5 + 450);
  while ( 2 )
  {
    v13 = v12;
    v14 = v33;
    v29 = 4LL;
    v15 = 4LL;
    do
    {
      v16 = v6;
      if ( *v13 == 15 || *v13 == 5 )
      {
        if ( v3 )
        {
          v23 = 1;
          v32 = 1;
          goto LABEL_13;
        }
        v3 = v13 - 4;
        v17 = v4;
      }
      else
      {
        v17 = v14;
      }
      v34 = v17;
      v18 = MBR_ENTRY::Validate((MBR_ENTRY *)(v13 - 4), v17, *((_QWORD *)*this + 4));
      v11 = 0;
      if ( v18 )
      {
        v9->PartitionEntry[v6].PartitionStyle = PARTITION_STYLE_MBR;
        v9->PartitionEntry[v6].StartingOffset.QuadPart = (*((unsigned int *)v13 + 1) + (unsigned __int64)v34) << *((_DWORD *)*this + 10);
        v19 = *((unsigned int *)v13 + 2);
        v20 = *((_DWORD *)*this + 10);
        v9->PartitionEntry[v6].PartitionNumber = -1;
        v10.QuadPart = v19 << v20;
        v9->PartitionEntry[v6].PartitionLength = v10;
        v9->PartitionEntry[v6].Mbr.PartitionType = *v13;
        v9->PartitionEntry[v6].Mbr.BootIndicator = *(v13 - 4) == 0x80;
        if ( *v13 > 0xFu || (v21 = 32801, v22 = 0, !_bittest(&v21, *v13)) )
          v22 = 1;
        v9->PartitionEntry[v6++].Mbr.RecognizedPartition = v22;
        v9->PartitionEntry[v16].Mbr.HiddenSectors = *((_DWORD *)v13 + 1);
        v9->PartitionEntry[v16].Mbr.PartitionId.Data1 = v9->Mbr.Signature;
        *(_QWORD *)&v9->PartitionEntry[v16].Gpt.PartitionId.Data1 = v9->PartitionEntry[v16].StartingOffset.QuadPart;
        v23 = v32;
        *(_DWORD *)&v9->PartitionEntry[v16].Gpt.PartitionType.Data4[4] = 0;
      }
      else
      {
        v23 = 1;
        v32 = 1;
      }
      v15 = v29;
LABEL_13:
      v13 += 16;
      v29 = --v15;
    }
    while ( v15 );
    v7 = Sectors;
    if ( !v23 && v3 )
    {
      v25 = *((_DWORD *)v3 + 2);
      v3 = 0LL;
      v26 = v25 + v4;
      if ( !v4 )
        v4 = v25;
      v33 = v26;
      v27 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)PC_ENVIRONMENT::AllocatePool(144 * v6 + 624, v10.LowPart, v11);
      if ( v27 )
      {
        memmove(v27, v9, (int)(144 * v6 + 48));
        memset(&v27->PartitionEntry[v6], 0, 0x240uLL);
        PC_ENVIRONMENT::FreePool(v9);
        v9 = v27;
        Sectors = PC_DISK::ReadSectors(*this, 1u, v26, 0LL);
        v7 = Sectors;
        if ( Sectors >= 0 )
        {
          v12 = (unsigned __int8 *)(v5 + 450);
          if ( *(_WORD *)(v5 + 510) != 0xAA55 )
            goto LABEL_16;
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
    else
    {
LABEL_16:
      v9->PartitionCount = (v6 + 3) & 0xFFFFFFFC;
      *a2 = v9;
    }
    return v7;
  }
}
