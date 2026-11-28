/*
 * XREFs of NtfsGetSizeForMappingPairs @ 0x1C0104484
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0141308 (NtfsDeleteAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01AC63C (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0015C40 (NtfsGetNextNtfsMcbEntry.c)
 */

__int64 __fastcall NtfsGetSizeForMappingPairs(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  __int64 v5; // r14
  int v6; // esi
  char v7; // r12
  __int64 v8; // rdi
  LONGLONG v9; // r15
  __int64 v10; // rbx
  char v11; // al
  ULONG v12; // r10d
  __int64 v13; // r13
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // r11
  __int64 *v18; // r8
  __int64 *v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v23; // rax
  ULONG v24; // [rsp+58h] [rbp-41h] BYREF
  __int64 v25; // [rsp+60h] [rbp-39h] BYREF
  int v26[2]; // [rsp+68h] [rbp-31h] BYREF
  LONGLONG v27; // [rsp+70h] [rbp-29h] BYREF
  int v28[2]; // [rsp+78h] [rbp-21h] BYREF
  int v29; // [rsp+80h] [rbp-19h]
  __int64 v30; // [rsp+88h] [rbp-11h]
  __int64 v31; // [rsp+90h] [rbp-9h]
  __int64 v32[10]; // [rsp+98h] [rbp-1h] BYREF

  v27 = a3;
  v29 = 0;
  v5 = a3;
  v31 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  v9 = a3;
  v10 = 0x7FFFFFFFFFFFFFFELL;
  if ( a4 )
    v10 = *a4;
  v11 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1, a3, (LONGLONG *)v28, (LONGLONG *)v26, 0LL, 0LL, v32, &v24);
  v12 = v24;
  v13 = a3;
  v30 = 0xFFFFFFFFLL;
LABEL_4:
  v14 = *(_QWORD *)v28;
  v15 = *(_QWORD *)v26;
  v16 = v27;
  while ( 1 )
  {
    if ( v11 )
    {
      if ( !v7 && v14 != -1 )
      {
        if ( v5 + 0xFFFFFFFFLL <= v10 )
        {
          if ( v16 >= 0xFFFFFFFFLL )
            v10 = v16 - 1;
          else
            v10 = v5 + 4294967294LL;
        }
        v7 = 1;
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_48;
      v14 = -1LL;
      v24 = -1;
      *(_QWORD *)v28 = -1LL;
      v16 = v9;
      v15 = v10 - v9 + 1;
      v27 = v9;
      *(_QWORD *)v26 = v15;
      v12 = -1;
    }
    if ( v16 > v10 )
      break;
    if ( v15 + v16 > v10 )
    {
      v8 = v10 + 1;
      v13 = v16 + v15 - (v10 + 1);
      v17 = 1;
      v15 = v10 + 1 - v16;
      *(_QWORD *)v26 = v15;
    }
    else
    {
      ++v12;
      v17 = 0;
      v24 = v12;
    }
    v9 = v15 + v16;
    v18 = (__int64 *)((char *)&v25 + 4);
    v25 = v15;
    if ( v15 < 0 )
    {
      if ( HIDWORD(v15) == (_DWORD)v30 )
        v18 = &v25;
      v5 = a3;
      if ( *((_WORD *)v18 + 1) != 0xFFFF )
        v18 = (__int64 *)((char *)v18 + 2);
      if ( *((_BYTE *)v18 + 1) != 0xFF )
        v18 = (__int64 *)((char *)v18 + 1);
      if ( *(char *)v18 >= 0 )
LABEL_53:
        LODWORD(v18) = (_DWORD)v18 + 1;
    }
    else
    {
      if ( !HIDWORD(v15) )
        v18 = &v25;
      if ( *((_WORD *)v18 + 1) )
        v18 = (__int64 *)((char *)v18 + 2);
      v5 = a3;
      if ( *((_BYTE *)v18 + 1) )
        v18 = (__int64 *)((char *)v18 + 1);
      if ( *(char *)v18 < 0 )
        goto LABEL_53;
    }
    v6 += (_DWORD)v18 - (unsigned int)&v25 + 2;
    if ( v14 == -1 )
      goto LABEL_28;
    v19 = (__int64 *)((char *)&v25 + 4);
    v20 = v14 - v31;
    v25 = v14 - v31;
    if ( v14 - v31 < 0 )
    {
      if ( HIDWORD(v20) == (_DWORD)v30 )
        v19 = &v25;
      v5 = a3;
      if ( *((_WORD *)v19 + 1) != 0xFFFF )
        v19 = (__int64 *)((char *)v19 + 2);
      if ( *((_BYTE *)v19 + 1) != 0xFF )
        v19 = (__int64 *)((char *)v19 + 1);
      if ( *(char *)v19 < 0 )
        goto LABEL_27;
    }
    else
    {
      if ( !HIDWORD(v20) )
        v19 = &v25;
      if ( *((_WORD *)v19 + 1) )
        v19 = (__int64 *)((char *)v19 + 2);
      v5 = a3;
      if ( *((_BYTE *)v19 + 1) )
        v19 = (__int64 *)((char *)v19 + 1);
      if ( *(char *)v19 >= 0 )
        goto LABEL_27;
    }
    LODWORD(v19) = (_DWORD)v19 + 1;
LABEL_27:
    v31 = v14;
    v6 += (_DWORD)v19 - (unsigned int)&v25 + 1;
    if ( !v7 )
    {
      v7 = 1;
      v23 = v5 + 4294967294LL;
      if ( v5 + 4294967294LL >= v10 )
        v23 = v10;
      v10 = v23;
    }
LABEL_28:
    if ( v6 + 1 > a2 )
    {
      v6 = v29;
      v8 = v16;
      goto LABEL_48;
    }
    v29 = v6;
    if ( v17 )
    {
      v14 += v15;
      v16 += v15;
      v15 = v13;
      v27 = v9;
      *(_QWORD *)v26 = v13;
      *(_QWORD *)v28 = v14;
    }
    else
    {
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, v32, v12, &v27, (LONGLONG *)v28, (LONGLONG *)v26) )
      {
        v24 = 0;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, v32, 0xFFFFFFFF, &v27, (LONGLONG *)v28, (LONGLONG *)v26) )
        {
          v11 = 0;
          v12 = -1;
          v24 = -1;
          goto LABEL_4;
        }
      }
      v16 = v27;
      v12 = v24;
      v15 = *(_QWORD *)v26;
      v14 = *(_QWORD *)v28;
    }
    v11 = 1;
  }
  v21 = v10 + 1;
  if ( v8 != 0x7FFFFFFFFFFFFFFFLL )
    v21 = v8;
  v8 = v21;
LABEL_48:
  *a5 = v8;
  return (unsigned int)(v6 + 1);
}
