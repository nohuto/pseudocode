/*
 * XREFs of ?WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0006C30
 * Callers:
 *     ?SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0006B50 (-SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007090 (-ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00072A4 (-CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@PC_DISK@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007360 (-WritePartitionTable@PC_DISK@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?ReadHeader@PC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C0006A98 (-ReadHeader@PC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     ?WriteSectors@PC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0007330 (-WriteSectors@PC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z @ 0x1C00075B8 (-ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C001BA7C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 *     ?AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C001C318 (-AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 *     ?CreateGuid@PC_ENVIRONMENT@@SAJPEAU_GUID@@@Z @ 0x1C00239AC (-CreateGuid@PC_ENVIRONMENT@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall PC_GPT::WritePartitionTable(PC_DISK **this, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, char a3)
{
  PC_DISK *v4; // rdx
  __int64 v6; // rbp
  int v7; // r14d
  __int64 v8; // r15
  int Header; // edi
  DWORD v10; // edx
  DWORD v11; // edx
  int v12; // ecx
  unsigned int v13; // r14d
  unsigned int v14; // edi
  char *Pool; // rax
  char *v16; // r15
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  char *v20; // r13
  unsigned __int64 v21; // r9
  UCHAR *v22; // r12
  __int64 v23; // rcx
  UCHAR *v24; // r14
  __int64 v25; // rdi
  __int64 v26; // rax
  UUID *v27; // r12
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r10
  __int64 v31; // rax
  __int128 v32; // xmm0
  ULONG v33; // eax
  ULONG v34; // r8d
  __int64 v35; // rax
  __int64 v36; // rcx
  ULONG v37; // r8d
  DWORD MaxPartitionCount; // ecx
  unsigned __int64 v40; // [rsp+20h] [rbp-68h]
  unsigned __int64 v41; // [rsp+28h] [rbp-60h]
  UCHAR *v42; // [rsp+30h] [rbp-58h]
  int v43; // [rsp+90h] [rbp+8h]
  int v44; // [rsp+98h] [rbp+10h]
  unsigned int v46; // [rsp+A8h] [rbp+20h]

  v44 = 0;
  v4 = *this;
  v6 = *((_QWORD *)*this + 6);
  if ( a3 )
  {
    if ( *(_WORD *)(v6 + 510) == 0xAA55 )
      v44 = *(_DWORD *)(v6 + 440);
    MaxPartitionCount = 128;
    if ( a2->Gpt.MaxPartitionCount > 0x80 )
      MaxPartitionCount = a2->Gpt.MaxPartitionCount;
    a2->Gpt.MaxPartitionCount = ((unsigned int)~(*((_DWORD *)v4 + 7) - 1) >> 7) & ((*((_DWORD *)v4 + 7)
                                                                                  + (MaxPartitionCount << 7)
                                                                                  - 1) >> 7);
  }
  if ( !a2->Gpt.MaxPartitionCount )
  {
    v7 = 0;
    v8 = *((_QWORD *)*this + 6);
    while ( 1 )
    {
      Header = PC_GPT::ReadHeader(this, v7, (struct GPT_HEADER *)v8);
      if ( Header >= 0 )
        break;
      if ( (unsigned int)++v7 >= 2 )
        return (unsigned int)Header;
    }
    a2->Gpt.MaxPartitionCount = *(_DWORD *)(v8 + 80);
  }
  v10 = a2->Gpt.MaxPartitionCount;
  if ( a2->PartitionCount > v10 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v11 = v10 << 7;
    v12 = *((_DWORD *)*this + 10);
    v13 = (~(*((_DWORD *)*this + 7) - 1) & (*((_DWORD *)*this + 7) + v11 - 1)) >> v12;
    v14 = (2 << v12) + (~(*((_DWORD *)*this + 7) - 1) & (*((_DWORD *)*this + 7) + v11 - 1));
    v46 = v13;
    Pool = (char *)PC_ENVIRONMENT::AllocatePool(v14, v11, a3);
    v16 = Pool;
    if ( Pool )
    {
      memset(Pool, 0, v14);
      v17 = 0LL;
      v43 = 0;
      v18 = *(_QWORD *)GUID_NULL.Data4;
      v19 = 1 << *((_DWORD *)*this + 10);
      v41 = v13 + 2;
      v20 = &v16[v14 - v19];
      v21 = *((_QWORD *)*this + 4) - v13 - 2LL;
      v22 = (UCHAR *)&v16[v19];
      v23 = *(_QWORD *)&GUID_NULL.Data1;
      v42 = v22;
      v40 = v21;
      if ( a2->PartitionCount )
      {
        v24 = v22 + 48;
        while ( 1 )
        {
          v25 = v17;
          v26 = *(_QWORD *)&a2->PartitionEntry[v17].Mbr.PartitionType - v23;
          if ( !v26 )
            v26 = *(_QWORD *)a2->PartitionEntry[v17].Gpt.PartitionType.Data4 - v18;
          if ( v26 )
          {
            v27 = (UUID *)((char *)a2 + 144 * v17);
            v28 = *(_QWORD *)&v27[6].Data1 - v23;
            if ( !v28 )
              v28 = *(_QWORD *)v27[6].Data4 - v18;
            if ( !v28 )
            {
              PC_ENVIRONMENT::CreateGuid(v27 + 6);
              LODWORD(v17) = v43;
              v21 = v40;
            }
            *((_OWORD *)v24 - 3) = *(_OWORD *)&a2->PartitionEntry[v25].Mbr.PartitionType;
            *((UUID *)v24 - 2) = v27[6];
            v29 = a2->PartitionEntry[v25].StartingOffset.QuadPart >> *((_DWORD *)*this + 10);
            *((_QWORD *)v24 - 2) = v29;
            v30 = (a2->PartitionEntry[v25].PartitionLength.QuadPart + a2->PartitionEntry[v25].StartingOffset.QuadPart
                                                                    - 1) >> *((_DWORD *)*this + 10);
            *((_QWORD *)v24 - 1) = v30;
            *(_QWORD *)v24 = a2->PartitionEntry[v25].Gpt.Attributes;
            *(_OWORD *)(v24 + 8) = *(_OWORD *)a2->PartitionEntry[v25].Gpt.Name;
            *(_OWORD *)(v24 + 24) = *(_OWORD *)&a2->PartitionEntry[v25].Gpt.Name[8];
            *(_OWORD *)(v24 + 40) = *(_OWORD *)&a2->PartitionEntry[v25].Gpt.Name[16];
            *(_OWORD *)(v24 + 56) = *(_OWORD *)&a2->PartitionEntry[v25].Gpt.Name[24];
            *((_QWORD *)v24 + 9) = *(_QWORD *)&a2->PartitionEntry[v25].Gpt.Name[32];
            if ( v29 < v41 || v30 > v21 )
            {
              Header = -1073741811;
              goto LABEL_30;
            }
            v18 = *(_QWORD *)GUID_NULL.Data4;
            v24 += 128;
            v23 = *(_QWORD *)&GUID_NULL.Data1;
          }
          v17 = (unsigned int)(v17 + 1);
          v43 = v17;
          if ( (unsigned int)v17 >= a2->PartitionCount )
          {
            v13 = v46;
            v22 = v42;
            break;
          }
        }
      }
      v31 = *(_QWORD *)&a2->Mbr - v23;
      if ( !v31 )
        v31 = *(_QWORD *)a2->Gpt.DiskId.Data4 - v18;
      if ( !v31 )
      {
        PC_ENVIRONMENT::CreateGuid(&a2->Gpt.DiskId);
        v21 = v40;
      }
      *((_DWORD *)v16 + 2) = 0x10000;
      *(_QWORD *)v16 = 0x5452415020494645LL;
      *((_DWORD *)v16 + 3) = 92;
      *((_QWORD *)v16 + 3) = 1LL;
      *((_QWORD *)v16 + 4) = *((_QWORD *)*this + 4) - 1LL;
      *((_QWORD *)v16 + 5) = v41;
      *((_QWORD *)v16 + 6) = v21;
      v32 = *(_OWORD *)&a2->Mbr.Signature;
      *((_QWORD *)v16 + 9) = 2LL;
      *(_OWORD *)(v16 + 56) = v32;
      *((_DWORD *)v16 + 20) = a2->Gpt.MaxPartitionCount;
      *((_DWORD *)v16 + 21) = 128;
      v33 = RtlComputeCrc32(0, v22, v13 << *((_DWORD *)*this + 10));
      v34 = *((_DWORD *)v16 + 3);
      *((_DWORD *)v16 + 22) = v33;
      *((_DWORD *)v16 + 4) = RtlComputeCrc32(0, (PUCHAR)v16, v34);
      *(_OWORD *)v20 = *(_OWORD *)v16;
      *((_OWORD *)v20 + 1) = *((_OWORD *)v16 + 1);
      *((_OWORD *)v20 + 2) = *((_OWORD *)v16 + 2);
      *((_OWORD *)v20 + 3) = *((_OWORD *)v16 + 3);
      *((_OWORD *)v20 + 4) = *((_OWORD *)v16 + 4);
      *((_QWORD *)v20 + 10) = *((_QWORD *)v16 + 10);
      *((_DWORD *)v20 + 22) = *((_DWORD *)v16 + 22);
      v35 = *((_QWORD *)v20 + 3);
      v36 = *((_QWORD *)v20 + 4);
      v37 = *((_DWORD *)v20 + 3);
      *((_QWORD *)v20 + 3) = v36;
      *((_QWORD *)v20 + 4) = v35;
      *((_DWORD *)v20 + 4) = 0;
      *((_QWORD *)v20 + 9) = v36 - v13;
      *((_DWORD *)v20 + 4) = RtlComputeCrc32(0, (PUCHAR)v20, v37);
      Header = PC_DISK::WriteSectors(*this, v13 + 1, *((_QWORD *)v16 + 3), v16);
      if ( Header >= 0 )
      {
        Header = PC_DISK::WriteSectors(*this, v13 + 1, *((_QWORD *)v20 + 9), v22);
        if ( Header >= 0 )
        {
          if ( a3 )
          {
            memset((void *)v6, 0, 0x200uLL);
            *(_DWORD *)(v6 + 440) = v44;
            *(_DWORD *)(v6 + 458) = -1;
            *(_BYTE *)(v6 + 446) = 0;
            *(_BYTE *)(v6 + 450) = -18;
            *(_DWORD *)(v6 + 454) = 1;
            MBR_ENTRY::ComputeChs((MBR_ENTRY *)(v6 + 446), (struct _DISK_GEOMETRY *)((char *)*this + 8));
            *(_WORD *)(v6 + 510) = -21931;
            Header = PC_DISK::WriteSectors(*this, 1u, 0LL, 0LL);
          }
        }
      }
LABEL_30:
      PC_ENVIRONMENT::FreePool(v16);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)Header;
}
