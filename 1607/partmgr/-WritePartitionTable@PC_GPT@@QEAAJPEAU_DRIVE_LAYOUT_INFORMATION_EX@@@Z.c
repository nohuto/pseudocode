/*
 * XREFs of ?WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000C650
 * Callers:
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 *     ?CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000C000 (-CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000C30C (-ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C000C570 (-SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     memset @ 0x1C0006100 (memset.c)
 *     ?ReadHeader@PC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C000C250 (-ReadHeader@PC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     ?WriteSectors@PC_DISK@@QEAAJK_KPEAX@Z @ 0x1C000CD18 (-WriteSectors@PC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C0017A08 (-AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C0017B5C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 *     ?CreateGuid@PC_ENVIRONMENT@@SAJPEAU_GUID@@@Z @ 0x1C001E7E4 (-CreateGuid@PC_ENVIRONMENT@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall PC_GPT::WritePartitionTable(
        PC_DISK **this,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned int a3)
{
  int v5; // esi
  __int64 v6; // rbp
  int Header; // edi
  DWORD MaxPartitionCount; // edx
  DWORD v9; // edx
  int v10; // ecx
  unsigned int v11; // esi
  unsigned int v12; // edi
  char *Pool; // rax
  char *v14; // r15
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  char *v18; // rbp
  UCHAR *v19; // r12
  unsigned __int64 v20; // r13
  __int64 v21; // rcx
  UCHAR *v22; // rsi
  __int64 v23; // rdi
  UUID *v24; // r12
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int128 v27; // xmm0
  ULONG v28; // eax
  ULONG v29; // r8d
  __int64 v30; // rax
  __int64 v31; // rcx
  ULONG v32; // r8d
  UCHAR *v34; // [rsp+20h] [rbp-48h]
  int v35; // [rsp+78h] [rbp+10h]
  unsigned int v36; // [rsp+80h] [rbp+18h]
  unsigned __int64 v37; // [rsp+88h] [rbp+20h]

  if ( !a2->Gpt.MaxPartitionCount )
  {
    v5 = 0;
    v6 = *((_QWORD *)*this + 6);
    while ( 1 )
    {
      Header = PC_GPT::ReadHeader(this, v5, (struct GPT_HEADER *)v6);
      if ( Header >= 0 )
        break;
      if ( (unsigned int)++v5 >= 2 )
        return (unsigned int)Header;
    }
    a2->Gpt.MaxPartitionCount = *(_DWORD *)(v6 + 80);
  }
  MaxPartitionCount = a2->Gpt.MaxPartitionCount;
  if ( a2->PartitionCount > MaxPartitionCount || MaxPartitionCount > 0x400 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v9 = MaxPartitionCount << 7;
    v10 = *((_DWORD *)*this + 10);
    v11 = (~(*((_DWORD *)*this + 7) - 1) & (*((_DWORD *)*this + 7) + v9 - 1)) >> v10;
    v12 = (2 << v10) + (~(*((_DWORD *)*this + 7) - 1) & (*((_DWORD *)*this + 7) + v9 - 1));
    v36 = v11;
    Pool = (char *)PC_ENVIRONMENT::AllocatePool(v12, v9, a3);
    v14 = Pool;
    if ( Pool )
    {
      memset(Pool, 0, v12);
      v15 = 0LL;
      v35 = 0;
      v16 = *(_QWORD *)GUID_NULL.Data4;
      v17 = 1 << *((_DWORD *)*this + 10);
      v37 = v11 + 2;
      v18 = &v14[v12 - v17];
      v19 = (UCHAR *)&v14[v17];
      v20 = *((_QWORD *)*this + 4) - v11 - 2LL;
      v21 = *(_QWORD *)&GUID_NULL.Data1;
      v34 = v19;
      if ( a2->PartitionCount )
      {
        v22 = v19 + 48;
        while ( 1 )
        {
          v23 = v15;
          if ( *(_QWORD *)&a2->PartitionEntry[v15].Mbr.PartitionType != v21
            || *(_QWORD *)a2->PartitionEntry[v15].Gpt.PartitionType.Data4 != v16 )
          {
            v24 = (UUID *)((char *)a2 + 144 * v15);
            if ( *(_QWORD *)&v24[6].Data1 == v21 && *(_QWORD *)v24[6].Data4 == v16 )
            {
              PC_ENVIRONMENT::CreateGuid(v24 + 6);
              LODWORD(v15) = v35;
            }
            *((_OWORD *)v22 - 3) = *(_OWORD *)&a2->PartitionEntry[v23].Mbr.PartitionType;
            *((UUID *)v22 - 2) = v24[6];
            v25 = a2->PartitionEntry[v23].StartingOffset.QuadPart >> *((_DWORD *)*this + 10);
            *((_QWORD *)v22 - 2) = v25;
            v26 = (a2->PartitionEntry[v23].PartitionLength.QuadPart + a2->PartitionEntry[v23].StartingOffset.QuadPart
                                                                    - 1) >> *((_DWORD *)*this + 10);
            *((_QWORD *)v22 - 1) = v26;
            *(_QWORD *)v22 = a2->PartitionEntry[v23].Gpt.Attributes;
            *(_OWORD *)(v22 + 8) = *(_OWORD *)a2->PartitionEntry[v23].Gpt.Name;
            *(_OWORD *)(v22 + 24) = *(_OWORD *)&a2->PartitionEntry[v23].Gpt.Name[8];
            *(_OWORD *)(v22 + 40) = *(_OWORD *)&a2->PartitionEntry[v23].Gpt.Name[16];
            *(_OWORD *)(v22 + 56) = *(_OWORD *)&a2->PartitionEntry[v23].Gpt.Name[24];
            *((_QWORD *)v22 + 9) = *(_QWORD *)&a2->PartitionEntry[v23].Gpt.Name[32];
            if ( v25 < v37 || v26 > v20 )
            {
              Header = -1073741811;
              goto LABEL_29;
            }
            v16 = *(_QWORD *)GUID_NULL.Data4;
            v22 += 128;
            v21 = *(_QWORD *)&GUID_NULL.Data1;
          }
          v15 = (unsigned int)(v15 + 1);
          v35 = v15;
          if ( (unsigned int)v15 >= a2->PartitionCount )
          {
            v11 = v36;
            v19 = v34;
            break;
          }
        }
      }
      if ( *(_QWORD *)&a2->Mbr == v21 && *(_QWORD *)a2->Gpt.DiskId.Data4 == v16 )
        PC_ENVIRONMENT::CreateGuid(&a2->Gpt.DiskId);
      *((_DWORD *)v14 + 2) = 0x10000;
      *(_QWORD *)v14 = 0x5452415020494645LL;
      *((_DWORD *)v14 + 3) = 92;
      *((_QWORD *)v14 + 3) = 1LL;
      *((_QWORD *)v14 + 4) = *((_QWORD *)*this + 4) - 1LL;
      *((_QWORD *)v14 + 5) = v37;
      *((_QWORD *)v14 + 6) = v20;
      v27 = *(_OWORD *)&a2->Mbr.Signature;
      *((_QWORD *)v14 + 9) = 2LL;
      *(_OWORD *)(v14 + 56) = v27;
      *((_DWORD *)v14 + 20) = a2->Gpt.MaxPartitionCount;
      *((_DWORD *)v14 + 21) = 128;
      v28 = RtlComputeCrc32(0, v19, v11 << *((_DWORD *)*this + 10));
      v29 = *((_DWORD *)v14 + 3);
      *((_DWORD *)v14 + 22) = v28;
      *((_DWORD *)v14 + 4) = RtlComputeCrc32(0, (PUCHAR)v14, v29);
      *(_OWORD *)v18 = *(_OWORD *)v14;
      *((_OWORD *)v18 + 1) = *((_OWORD *)v14 + 1);
      *((_OWORD *)v18 + 2) = *((_OWORD *)v14 + 2);
      *((_OWORD *)v18 + 3) = *((_OWORD *)v14 + 3);
      *((_OWORD *)v18 + 4) = *((_OWORD *)v14 + 4);
      *((_QWORD *)v18 + 10) = *((_QWORD *)v14 + 10);
      *((_DWORD *)v18 + 22) = *((_DWORD *)v14 + 22);
      v30 = *((_QWORD *)v18 + 3);
      v31 = *((_QWORD *)v18 + 4);
      v32 = *((_DWORD *)v18 + 3);
      *((_DWORD *)v18 + 4) = 0;
      *((_QWORD *)v18 + 3) = v31;
      *((_QWORD *)v18 + 4) = v30;
      *((_QWORD *)v18 + 9) = v31 - v11;
      *((_DWORD *)v18 + 4) = RtlComputeCrc32(0, (PUCHAR)v18, v32);
      Header = PC_DISK::WriteSectors(*this, v11 + 1, *((_QWORD *)v14 + 3), v14);
      if ( Header >= 0 )
        Header = PC_DISK::WriteSectors(*this, v11 + 1, *((_QWORD *)v18 + 9), v19);
LABEL_29:
      PC_ENVIRONMENT::FreePool(v14);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)Header;
}
