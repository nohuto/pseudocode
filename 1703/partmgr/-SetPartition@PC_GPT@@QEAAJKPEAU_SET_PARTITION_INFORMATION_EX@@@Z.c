/*
 * XREFs of ?SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0006B50
 * Callers:
 *     PcSetPartition @ 0x1C0007724 (PcSetPartition.c)
 * Callees:
 *     ?WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0006C30 (-WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007090 (-ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C001BA7C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 */

__int64 __fastcall PC_GPT::SetPartition(PC_GPT *this, int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  int v6; // eax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v7; // rdi
  unsigned int v8; // ebx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( a2 )
  {
    v6 = PC_GPT::ReadPartitionTable(this, &v12);
    v7 = v12;
    v8 = v6;
    if ( v6 >= 0 )
    {
      v9 = (unsigned int)(a2 - 1);
      if ( (unsigned int)v9 >= v12->PartitionCount )
      {
        v8 = -1073741811;
      }
      else
      {
        v10 = v9;
        *(_OWORD *)&v12->PartitionEntry[v10].Mbr.PartitionType = *(_OWORD *)&a3->Mbr.PartitionType;
        v7->PartitionEntry[v10].Gpt.PartitionId = a3->Gpt.PartitionId;
        v7->PartitionEntry[v10].Gpt.Attributes = a3->Gpt.Attributes;
        *(_OWORD *)v7->PartitionEntry[v10].Gpt.Name = *(_OWORD *)a3->Gpt.Name;
        *(_OWORD *)&v7->PartitionEntry[v10].Gpt.Name[8] = *(_OWORD *)&a3->Gpt.Name[8];
        *(_OWORD *)&v7->PartitionEntry[v10].Gpt.Name[16] = *(_OWORD *)&a3->Gpt.Name[16];
        *(_OWORD *)&v7->PartitionEntry[v10].Gpt.Name[24] = *(_OWORD *)&a3->Gpt.Name[24];
        *(_QWORD *)&v7->PartitionEntry[v10].Gpt.Name[32] = *(_QWORD *)&a3->Gpt.Name[32];
        v8 = PC_GPT::WritePartitionTable(this, v7, 0);
      }
    }
    if ( v7 )
      PC_ENVIRONMENT::FreePool(v7);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
