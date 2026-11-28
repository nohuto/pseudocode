/*
 * XREFs of NtfsGetSizeForMappingPairs @ 0x1C00D1290
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01130D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C0197720 (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0011AC0 (NtfsGetNextNtfsMcbEntry.c)
 */

__int64 __fastcall NtfsGetSizeForMappingPairs(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  char v6; // r14
  unsigned int v7; // r12d
  int v8; // ebx
  int v9; // r15d
  LONGLONG v10; // rdi
  __int64 v11; // rsi
  char NextNtfsMcbEntry; // al
  ULONG v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 i; // r11
  char v17; // r10
  __int64 *v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  ULONG v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  int v26[2]; // [rsp+60h] [rbp-21h] BYREF
  LONGLONG v27; // [rsp+68h] [rbp-19h] BYREF
  int v28[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v29; // [rsp+78h] [rbp-9h]
  __int64 v30; // [rsp+80h] [rbp-1h]
  __int64 v31; // [rsp+88h] [rbp+7h]
  __int64 v32; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v33; // [rsp+98h] [rbp+17h]

  v27 = a3;
  v6 = 0;
  v31 = 0LL;
  v7 = a2;
  v29 = 0x7FFFFFFFFFFFFFFFLL;
  v8 = 0;
  v9 = 0;
  v10 = a3;
  v11 = 0x7FFFFFFFFFFFFFFELL;
  if ( a4 )
    v11 = *a4;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(a1, a3, (LONGLONG *)v28, (LONGLONG *)v26, 0LL, 0LL, &v32, &v24);
  v30 = 0xFFFFFFFFLL;
LABEL_4:
  v13 = v24;
LABEL_5:
  v14 = v27;
  v15 = *(_QWORD *)v26;
  for ( i = *(_QWORD *)v28; ; *(_QWORD *)v28 = i )
  {
    if ( NextNtfsMcbEntry )
    {
      if ( !v6 && i != -1 )
      {
        if ( a3 + 0xFFFFFFFFLL <= v11 )
        {
          if ( v14 >= 0xFFFFFFFFLL )
            v11 = v14 - 1;
          else
            v11 = a3 + 4294967294LL;
        }
        v6 = 1;
      }
    }
    else
    {
      if ( !a4 )
      {
        v14 = v29;
        goto LABEL_43;
      }
      i = -1LL;
      v24 = -1;
      *(_QWORD *)v28 = -1LL;
      v14 = v10;
      v15 = v11 - v10 + 1;
      v27 = v10;
      *(_QWORD *)v26 = v15;
      v13 = -1;
    }
    if ( v14 > v11 )
      break;
    if ( v15 + v14 > v11 )
    {
      v29 = v11 + 1;
      v22 = v14 + v15 - (v11 + 1);
      v15 = v11 + 1 - v14;
      v33 = v22;
      *(_QWORD *)v26 = v15;
      v17 = 1;
    }
    else
    {
      v24 = ++v13;
      v17 = 0;
    }
    v10 = v15 + v14;
    v25 = v15;
    if ( v15 < 0 )
    {
      v18 = (__int64 *)((char *)&v25 + 4);
      if ( HIDWORD(v15) == (_DWORD)v30 )
        v18 = &v25;
      v7 = a2;
      if ( *((_WORD *)v18 + 1) != 0xFFFF )
        v18 = (__int64 *)((char *)v18 + 2);
      if ( *((_BYTE *)v18 + 1) != 0xFF )
        v18 = (__int64 *)((char *)v18 + 1);
      if ( *(char *)v18 >= 0 )
LABEL_51:
        LODWORD(v18) = (_DWORD)v18 + 1;
    }
    else
    {
      v18 = &v25;
      if ( HIDWORD(v15) )
        v18 = (__int64 *)((char *)&v25 + 4);
      if ( *((_WORD *)v18 + 1) )
        v18 = (__int64 *)((char *)v18 + 2);
      if ( *((_BYTE *)v18 + 1) )
        v18 = (__int64 *)((char *)v18 + 1);
      if ( *(char *)v18 < 0 )
        goto LABEL_51;
    }
    v8 += (_DWORD)v18 - (unsigned int)&v25 + 2;
    if ( i == -1 )
      goto LABEL_29;
    v19 = &v25;
    v20 = i - v31;
    v25 = i - v31;
    if ( i - v31 < 0 )
    {
      if ( HIDWORD(v20) != (_DWORD)v30 )
        v19 = (__int64 *)((char *)&v25 + 4);
      v7 = a2;
      if ( *((_WORD *)v19 + 1) != 0xFFFF )
        v19 = (__int64 *)((char *)v19 + 2);
      if ( *((_BYTE *)v19 + 1) != 0xFF )
        v19 = (__int64 *)((char *)v19 + 1);
      if ( *(char *)v19 < 0 )
        goto LABEL_28;
    }
    else
    {
      if ( HIDWORD(v20) )
        v19 = (__int64 *)((char *)&v25 + 4);
      if ( *((_WORD *)v19 + 1) )
        v19 = (__int64 *)((char *)v19 + 2);
      if ( *((_BYTE *)v19 + 1) )
        v19 = (__int64 *)((char *)v19 + 1);
      if ( *(char *)v19 >= 0 )
        goto LABEL_28;
    }
    LODWORD(v19) = (_DWORD)v19 + 1;
LABEL_28:
    v31 = i;
    v8 += (_DWORD)v19 - (unsigned int)&v25 + 1;
    if ( !v6 )
    {
      v23 = a3 + 4294967294LL;
      v6 = 1;
      if ( a3 + 4294967294LL >= v11 )
        v23 = v11;
      v11 = v23;
    }
LABEL_29:
    if ( v8 + 1 > v7 )
    {
      v8 = v9;
      goto LABEL_43;
    }
    v9 = v8;
    if ( !v17 )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v32, v13, &v27, (LONGLONG *)v28, (PLONGLONG)v26)
        || (v24 = 0,
            (NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a1, &v32, 0xFFFFFFFF, &v27, (LONGLONG *)v28, (PLONGLONG)v26)) != 0) )
      {
        NextNtfsMcbEntry = 1;
        goto LABEL_4;
      }
      v13 = -1;
      v24 = -1;
      goto LABEL_5;
    }
    i += v15;
    v14 += v15;
    v15 = v33;
    NextNtfsMcbEntry = 1;
    *(_QWORD *)v26 = v33;
    v27 = v10;
  }
  v14 = v11 + 1;
  if ( v29 != 0x7FFFFFFFFFFFFFFFLL )
    v14 = v29;
LABEL_43:
  *a5 = v14;
  return (unsigned int)(v8 + 1);
}
