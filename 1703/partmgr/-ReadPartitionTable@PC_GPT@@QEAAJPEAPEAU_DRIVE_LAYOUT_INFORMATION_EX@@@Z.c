/*
 * XREFs of ?ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007090
 * Callers:
 *     ?ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0005264 (-ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0006B50 (-SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?ReadEntries@PC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAU_GPT_ENTRY@@@Z @ 0x1C0006A04 (-ReadEntries@PC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAU_GPT_ENTRY@@@Z.c)
 *     ?ReadHeader@PC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C0006A98 (-ReadHeader@PC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     ?WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0006C30 (-WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C001BA7C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 *     ?AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C001C318 (-AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 */

__int64 __fastcall PC_GPT::ReadPartitionTable(PC_DISK **this, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  PC_DISK *v2; // rax
  char v3; // r12
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rdx
  int Header; // ebp
  unsigned int v10; // r8d
  unsigned int v11; // r14d
  char *Pool; // rax
  char *v13; // rdi
  struct _GPT_ENTRY *v14; // r14
  __int64 v15; // r11
  unsigned int v16; // r10d
  char *v17; // r9
  __int64 v18; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // ecx
  struct _GPT_ENTRY *v23; // [rsp+50h] [rbp+8h] BYREF

  v2 = *this;
  v3 = 0;
  v23 = 0LL;
  *a2 = 0LL;
  v6 = 0;
  v7 = *((_QWORD *)v2 + 6);
  do
  {
    Header = PC_GPT::ReadHeader(this, v6, (struct GPT_HEADER *)v7);
    if ( Header >= 0 )
    {
      Header = PC_GPT::ReadEntries(this, (struct GPT_HEADER *)v7, &v23);
      if ( Header >= 0 )
        goto LABEL_4;
    }
    ++v6;
  }
  while ( v6 < 2 );
  if ( Header < 0 )
  {
LABEL_22:
    v14 = v23;
    goto LABEL_17;
  }
LABEL_4:
  if ( !v6 && *(_QWORD *)(v7 + 32) != *((_QWORD *)*this + 4) - 1LL )
  {
    v3 = 1;
    v10 = (~(*((_DWORD *)*this + 7) - 1) & (unsigned int)(*(_DWORD *)(v7 + 80) * *(_DWORD *)(v7 + 84)
                                                        + *((_DWORD *)*this + 7)
                                                        - 1)) >> *((_DWORD *)*this + 10);
    *(_QWORD *)(v7 + 40) = v10 + 2;
    v8 = *((_QWORD *)*this + 4) - v10 - 2LL;
    *(_QWORD *)(v7 + 48) = v8;
  }
  v11 = 144 * *(_DWORD *)(v7 + 80) + 48;
  Pool = (char *)PC_ENVIRONMENT::AllocatePool(v11, v8, v10);
  v13 = Pool;
  if ( !Pool )
  {
    Header = -1073741670;
    goto LABEL_22;
  }
  memset(Pool, 0, v11);
  v14 = v23;
  v15 = 0LL;
  *(_DWORD *)v13 = 1;
  v16 = 0;
  *(_OWORD *)(v13 + 8) = *(_OWORD *)(v7 + 56);
  *((_QWORD *)v13 + 3) = *(_QWORD *)(v7 + 40) << *((_DWORD *)*this + 10);
  *((_QWORD *)v13 + 4) = (*(_QWORD *)(v7 + 48) - *(_QWORD *)(v7 + 40) + 1LL) << *((_DWORD *)*this + 10);
  for ( *((_DWORD *)v13 + 10) = *(_DWORD *)(v7 + 80); v16 < *(_DWORD *)(v7 + 80); ++v16 )
  {
    v17 = (char *)v14 + 128 * (unsigned __int64)v16;
    v18 = *(_QWORD *)v17 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)v17 == *(_QWORD *)&GUID_NULL.Data1 )
      v18 = *((_QWORD *)v17 + 1) - *(_QWORD *)GUID_NULL.Data4;
    if ( v18 )
    {
      v20 = 18 * v15;
      *(_DWORD *)&v13[8 * v20 + 48] = 1;
      *(_QWORD *)&v13[8 * v20 + 56] = *((_QWORD *)v17 + 4) << *((_DWORD *)*this + 10);
      v21 = *((_QWORD *)v17 + 5) - *((_QWORD *)v17 + 4) + 1LL;
      v22 = *((_DWORD *)*this + 10);
      *(_DWORD *)&v13[8 * v20 + 72] = -1;
      *(_QWORD *)&v13[8 * v20 + 64] = v21 << v22;
      v15 = (unsigned int)(v15 + 1);
      *(_OWORD *)&v13[8 * v20 + 80] = *(_OWORD *)v17;
      *(_OWORD *)&v13[8 * v20 + 96] = *((_OWORD *)v17 + 1);
      *(_QWORD *)&v13[8 * v20 + 112] = *((_QWORD *)v17 + 6);
      *(_OWORD *)&v13[8 * v20 + 120] = *(_OWORD *)(v17 + 56);
      *(_OWORD *)&v13[8 * v20 + 136] = *(_OWORD *)(v17 + 72);
      *(_OWORD *)&v13[8 * v20 + 152] = *(_OWORD *)(v17 + 88);
      *(_OWORD *)&v13[8 * v20 + 168] = *(_OWORD *)(v17 + 104);
      *(_QWORD *)&v13[8 * v20 + 184] = *((_QWORD *)v17 + 15);
    }
  }
  *((_DWORD *)v13 + 1) = v15;
  if ( v3 )
    PC_GPT::WritePartitionTable(this, (struct _DRIVE_LAYOUT_INFORMATION_EX *)v13, 0);
  *a2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v13;
LABEL_17:
  if ( v14 )
    PC_ENVIRONMENT::FreePool(v14);
  return (unsigned int)Header;
}
