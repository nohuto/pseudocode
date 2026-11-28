/*
 * XREFs of ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0007D74
 * Callers:
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0007C90 (-SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0008248 (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00084A0 (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0008754 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0006854 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C0007BD8 (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0008570 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z @ 0x1C0008A28 (-ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z.c)
 *     RtlComputeCrc32_0 @ 0x1C0009836 (RtlComputeCrc32_0.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x1C0025558 (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_GPT::WritePartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT *a2, char a3)
{
  SC_DISK *v4; // rdx
  __int64 v6; // r13
  int v7; // ebp
  __int64 v8; // r14
  unsigned int v9; // r15d
  int Header; // edi
  unsigned int v11; // edx
  int v12; // ecx
  unsigned int v13; // r14d
  unsigned int v14; // edx
  unsigned int v15; // r14d
  __int64 v16; // rbp
  char *v17; // rax
  char *v18; // r15
  unsigned __int64 v19; // r10
  __int64 v20; // rcx
  __int64 v21; // rbp
  __int64 v22; // r12
  UCHAR *v23; // rcx
  char *v24; // rbp
  unsigned __int64 v25; // r12
  __int64 v26; // rdx
  __int64 v27; // r9
  UCHAR *v28; // r14
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rax
  _QWORD *v32; // r8
  __int64 v33; // rax
  unsigned __int64 v34; // r8
  unsigned int v35; // eax
  __int64 v36; // rdx
  unsigned int v37; // eax
  __int64 v38; // rax
  __int128 v39; // xmm0
  ULONG v40; // eax
  ULONG v41; // r8d
  ULONG v42; // eax
  unsigned __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  ULONG v46; // r8d
  ULONG v47; // eax
  unsigned __int64 v48; // r8
  int v50; // ecx
  unsigned __int64 v51; // [rsp+20h] [rbp-58h]
  UCHAR *Buffer; // [rsp+28h] [rbp-50h]
  int v53; // [rsp+80h] [rbp+8h]
  int v54; // [rsp+88h] [rbp+10h]
  unsigned int v56; // [rsp+98h] [rbp+20h]

  v54 = 0;
  v4 = *this;
  v6 = *((_QWORD *)*this + 24);
  if ( a3 )
  {
    if ( *(_WORD *)(v6 + 510) == 0xAA55 )
      v54 = *(_DWORD *)(v6 + 440);
    v50 = 128;
    if ( *((_DWORD *)a2 + 10) > 0x80u )
      v50 = *((_DWORD *)a2 + 10);
    *((_DWORD *)a2 + 10) = ((unsigned int)~(*((_DWORD *)v4 + 41) - 1) >> 7) & ((unsigned int)((v50 << 7)
                                                                                            + *((_DWORD *)v4 + 41)
                                                                                            - 1) >> 7);
  }
  if ( !*((_DWORD *)a2 + 10) )
  {
    v7 = 0;
    v8 = *((_QWORD *)*this + 24);
    v9 = ((*((_DWORD *)*this + 32) & 1) == 0) + 1;
    if ( ((*((_DWORD *)*this + 32) & 1) == 0) != -1 )
    {
      while ( 1 )
      {
        Header = SC_GPT::ReadHeader(this, v7, (struct GPT_HEADER *)v8);
        if ( Header >= 0 )
          break;
        if ( ++v7 >= v9 )
          return (unsigned int)Header;
      }
    }
    *((_DWORD *)a2 + 10) = *(_DWORD *)(v8 + 80);
  }
  v11 = *((_DWORD *)a2 + 10);
  if ( *((_DWORD *)a2 + 1) > v11 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v12 = *((_DWORD *)*this + 43);
    v13 = ~(*((_DWORD *)*this + 41) - 1) & (*((_DWORD *)*this + 41) + (v11 << 7) - 1);
    v14 = (2 << v12) + v13;
    v15 = v13 >> v12;
    v56 = v15;
    v16 = v14;
    v17 = (char *)SC_ENV::Allocate(v14);
    v18 = v17;
    if ( v17 )
    {
      memset(v17, 0, (unsigned int)v16);
      v19 = v15 + 2;
      v51 = v19;
      v20 = 1 << *((_DWORD *)*this + 43);
      v21 = v16 - v20;
      v22 = *((_QWORD *)*this + 22);
      v23 = (UCHAR *)&v18[v20];
      v24 = &v18[v21];
      Buffer = v23;
      if ( (*((_DWORD *)*this + 32) & 1) != 0 )
        v25 = v22 - 1;
      else
        v25 = v22 - v15 - 2;
      v26 = *(_QWORD *)GUID_NULL.Data4;
      v27 = 0LL;
      v53 = 0;
      if ( *((_DWORD *)a2 + 1) )
      {
        v28 = v23 + 32;
        v29 = *(_QWORD *)&GUID_NULL.Data1;
        while ( 1 )
        {
          v30 = 144 * v27;
          v31 = *((_QWORD *)a2 + 18 * v27 + 10) - v29;
          if ( !v31 )
            v31 = *(_QWORD *)((char *)a2 + v30 + 88) - v26;
          if ( v31 )
          {
            v32 = (_QWORD *)((char *)a2 + v30 + 96);
            v33 = *v32 - v29;
            if ( *v32 == v29 )
              v33 = v32[1] - v26;
            if ( !v33 )
            {
              SC_ENV::CreateGuid((struct _GUID *)((char *)a2 + v30 + 96));
              LODWORD(v27) = v53;
              v19 = v51;
              v32 = (_QWORD *)((char *)a2 + v30 + 96);
            }
            *((_OWORD *)v28 - 2) = *(_OWORD *)((char *)a2 + v30 + 80);
            *((_OWORD *)v28 - 1) = *(_OWORD *)v32;
            v34 = *(_QWORD *)((char *)a2 + v30 + 56);
            v35 = *((_DWORD *)*this + 42);
            if ( v35 )
              v34 = (__int64)v34 / v35;
            *(_QWORD *)v28 = v34;
            v36 = *(_QWORD *)((char *)a2 + v30 + 64) - 1LL + *(_QWORD *)((char *)a2 + v30 + 56);
            v37 = *((_DWORD *)*this + 42);
            if ( v37 )
              v36 /= (__int64)v37;
            *((_QWORD *)v28 + 1) = v36;
            *((_QWORD *)v28 + 2) = *(_QWORD *)((char *)a2 + v30 + 112);
            *(_OWORD *)(v28 + 24) = *(_OWORD *)((char *)a2 + v30 + 120);
            *(_OWORD *)(v28 + 40) = *(_OWORD *)((char *)a2 + v30 + 136);
            *(_OWORD *)(v28 + 56) = *(_OWORD *)((char *)a2 + v30 + 152);
            *(_OWORD *)(v28 + 72) = *(_OWORD *)((char *)a2 + v30 + 168);
            *((_QWORD *)v28 + 11) = *(_QWORD *)((char *)a2 + v30 + 184);
            if ( v34 < v19 || v36 > v25 )
            {
              Header = -1073741811;
              goto LABEL_37;
            }
            v26 = *(_QWORD *)GUID_NULL.Data4;
            v28 += 128;
            v29 = *(_QWORD *)&GUID_NULL.Data1;
          }
          v27 = (unsigned int)(v27 + 1);
          v53 = v27;
          if ( (unsigned int)v27 >= *((_DWORD *)a2 + 1) )
          {
            v15 = v56;
            goto LABEL_28;
          }
        }
      }
      v29 = *(_QWORD *)&GUID_NULL.Data1;
LABEL_28:
      v38 = *((_QWORD *)a2 + 1) - v29;
      if ( !v38 )
        v38 = *((_QWORD *)a2 + 2) - v26;
      if ( !v38 )
      {
        SC_ENV::CreateGuid((struct _GUID *)((char *)a2 + 8));
        v19 = v51;
      }
      *((_QWORD *)v18 + 6) = v25;
      *(_QWORD *)v18 = 0x5452415020494645LL;
      *((_DWORD *)v18 + 2) = 0x10000;
      *((_DWORD *)v18 + 3) = 92;
      *((_QWORD *)v18 + 3) = 1LL;
      *((_QWORD *)v18 + 5) = v19;
      *((_QWORD *)v18 + 4) = v25 + v15 + 1LL;
      v39 = *(_OWORD *)((char *)a2 + 8);
      *((_QWORD *)v18 + 9) = 2LL;
      *(_OWORD *)(v18 + 56) = v39;
      *((_DWORD *)v18 + 20) = *((_DWORD *)a2 + 10);
      *((_DWORD *)v18 + 21) = 128;
      v40 = RtlComputeCrc32_0(0, Buffer, v15 << *((_DWORD *)*this + 43));
      v41 = *((_DWORD *)v18 + 3);
      *((_DWORD *)v18 + 22) = v40;
      v42 = RtlComputeCrc32_0(0, (PUCHAR)v18, v41);
      v43 = *((_QWORD *)v18 + 3);
      *((_DWORD *)v18 + 4) = v42;
      Header = SC_DISK::WriteSectors(*this, v15 + 1, v43, v18);
      if ( Header >= 0 )
      {
        if ( (*((_DWORD *)*this + 32) & 1) != 0 )
          goto LABEL_35;
        *(_OWORD *)v24 = *(_OWORD *)v18;
        *((_OWORD *)v24 + 1) = *((_OWORD *)v18 + 1);
        *((_OWORD *)v24 + 2) = *((_OWORD *)v18 + 2);
        *((_OWORD *)v24 + 3) = *((_OWORD *)v18 + 3);
        *((_OWORD *)v24 + 4) = *((_OWORD *)v18 + 4);
        *((_QWORD *)v24 + 10) = *((_QWORD *)v18 + 10);
        *((_DWORD *)v24 + 22) = *((_DWORD *)v18 + 22);
        v44 = *((_QWORD *)v24 + 3);
        v45 = *((_QWORD *)v24 + 4);
        v46 = *((_DWORD *)v24 + 3);
        *((_DWORD *)v24 + 4) = 0;
        *((_QWORD *)v24 + 3) = v45;
        *((_QWORD *)v24 + 4) = v44;
        *((_QWORD *)v24 + 9) = v45 - v15;
        v47 = RtlComputeCrc32_0(0, (PUCHAR)v24, v46);
        v48 = *((_QWORD *)v24 + 9);
        *((_DWORD *)v24 + 4) = v47;
        Header = SC_DISK::WriteSectors(*this, v15 + 1, v48, Buffer);
        if ( Header >= 0 )
        {
LABEL_35:
          if ( a3 )
          {
            memset((void *)v6, 0, 0x200uLL);
            *(_DWORD *)(v6 + 440) = v54;
            *(_DWORD *)(v6 + 458) = -1;
            *(_BYTE *)(v6 + 446) = 0;
            *(_BYTE *)(v6 + 450) = -18;
            *(_DWORD *)(v6 + 454) = 1;
            MBR_ENTRY::ComputeChs((MBR_ENTRY *)(v6 + 446), (struct _DISK_GEOMETRY *)*this + 6);
            *(_WORD *)(v6 + 510) = -21931;
            Header = SC_DISK::WriteSectors(*this, 1u, 0LL, 0LL);
          }
        }
      }
LABEL_37:
      ExFreePoolWithTag(v18, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)Header;
}
