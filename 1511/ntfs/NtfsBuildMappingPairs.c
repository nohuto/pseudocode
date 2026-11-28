/*
 * XREFs of NtfsBuildMappingPairs @ 0x1C00B9978
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C009E50C (NtfsDeleteAttributeAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01839F0 (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

char __fastcall NtfsBuildMappingPairs(__int64 a1, __int64 a2, LONGLONG *a3, _BYTE *a4)
{
  LONGLONG v6; // rdi
  char v8; // r14
  __int64 v9; // r15
  char v10; // al
  ULONG i; // r10d
  LONGLONG v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r11
  LONGLONG v15; // r8
  ULONG v16; // r10d
  __int64 v17; // r9
  __int64 *v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // edx
  __int64 v21; // r8
  __int64 *v22; // rcx
  __int64 v23; // rax
  char result; // al
  int v25[2]; // [rsp+50h] [rbp-20h] BYREF
  int v26[2]; // [rsp+58h] [rbp-18h] BYREF
  LONGLONG v27; // [rsp+60h] [rbp-10h] BYREF
  __int64 v28; // [rsp+68h] [rbp-8h] BYREF
  ULONG v29; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v30; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+58h] BYREF

  v27 = a2;
  v6 = a2;
  v8 = 1;
  v9 = 0LL;
  v10 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1, a2, (LONGLONG *)v26, (LONGLONG *)v25, 0LL, 0LL, &v28, &v29);
LABEL_2:
  for ( i = v29; ; i = -1 )
  {
    if ( v10 )
    {
      v12 = v27;
      v13 = *(_QWORD *)v25;
      v14 = *(_QWORD *)v26;
      goto LABEL_5;
    }
    if ( *a3 == 0x7FFFFFFFFFFFFFFFLL )
      break;
    v14 = -1LL;
    v12 = v6;
    v13 = *a3 - v6;
    v27 = v6;
    *(_QWORD *)v25 = v13;
    i = -2;
    *(_QWORD *)v26 = -1LL;
LABEL_5:
    v15 = *a3;
    v16 = i + 1;
    v29 = v16;
    if ( v12 >= v15 )
      break;
    if ( v13 + v12 > v15 )
    {
      v13 = v15 - v12;
      *(_QWORD *)v25 = v15 - v12;
    }
    v6 = v13 + v12;
    v17 = v13;
    v18 = (__int64 *)((char *)&v31 + 4);
    v31 = v13;
    if ( v13 < 0 )
    {
      if ( HIDWORD(v13) == -1 )
        v18 = &v31;
      if ( *((_WORD *)v18 + 1) != 0xFFFF )
        v18 = (__int64 *)((char *)v18 + 2);
      if ( *((_BYTE *)v18 + 1) != 0xFF )
        v18 = (__int64 *)((char *)v18 + 1);
      if ( *(char *)v18 >= 0 )
LABEL_48:
        LODWORD(v18) = (_DWORD)v18 + 1;
    }
    else
    {
      if ( !HIDWORD(v13) )
        v18 = &v31;
      if ( *((_WORD *)v18 + 1) )
        v18 = (__int64 *)((char *)v18 + 2);
      if ( *((_BYTE *)v18 + 1) )
        v18 = (__int64 *)((char *)v18 + 1);
      if ( *(char *)v18 < 0 )
        goto LABEL_48;
    }
    v19 = 0;
    v20 = (_DWORD)v18 - (unsigned int)&v31 + 1;
    if ( v14 != -1 )
    {
      v21 = v14 - v9;
      v22 = (__int64 *)((char *)&v30 + 4);
      v30 = v14 - v9;
      v23 = v14 - v9;
      if ( v14 - v9 < 0 )
      {
        if ( HIDWORD(v23) == -1 )
          v22 = &v30;
        if ( *((_WORD *)v22 + 1) != 0xFFFF )
          v22 = (__int64 *)((char *)v22 + 2);
        if ( *((_BYTE *)v22 + 1) != 0xFF )
          v22 = (__int64 *)((char *)v22 + 1);
        if ( *(char *)v22 < 0 )
          goto LABEL_25;
      }
      else
      {
        if ( !HIDWORD(v23) )
          v22 = &v30;
        if ( *((_WORD *)v22 + 1) )
          v22 = (__int64 *)((char *)v22 + 2);
        if ( *((_BYTE *)v22 + 1) )
          v22 = (__int64 *)((char *)v22 + 1);
        if ( *(char *)v22 >= 0 )
          goto LABEL_25;
      }
      LODWORD(v22) = (_DWORD)v22 + 1;
LABEL_25:
      v9 = v14;
      v8 = 0;
      v19 = (_DWORD)v22 - (unsigned int)&v30 + 1;
      goto LABEL_26;
    }
    v21 = v30;
LABEL_26:
    *a4++ = v20 + 16 * v19;
    if ( v20 )
    {
      do
      {
        *a4++ = v17;
        v17 >>= 8;
        --v20;
      }
      while ( v20 );
      v31 = v17;
    }
    if ( v19 )
    {
      do
      {
        *a4++ = v21;
        v21 >>= 8;
        --v19;
      }
      while ( v19 );
      v30 = v21;
    }
    if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v28, v16, &v27, (LONGLONG *)v26, (PLONGLONG)v25)
      || (v29 = 0, (unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v28, 0xFFFFFFFF, &v27, (LONGLONG *)v26, (PLONGLONG)v25)) )
    {
      v10 = 1;
      goto LABEL_2;
    }
    v10 = 0;
  }
  *a4 = 0;
  result = v8;
  *a3 = v6 - 1;
  return result;
}
