/*
 * XREFs of NtfsBuildMappingPairs @ 0x1C01041E0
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

__int64 __fastcall NtfsBuildMappingPairs(__int64 a1, __int64 a2, LONGLONG *a3, _BYTE *a4)
{
  LONGLONG v6; // rdi
  unsigned __int8 v8; // r15
  __int64 v9; // rsi
  char NextNtfsMcbEntry; // al
  ULONG i; // r11d
  LONGLONG v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r10
  LONGLONG v15; // r8
  ULONG v16; // r11d
  __int64 v17; // r9
  __int64 *v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // r8d
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 result; // rax
  int v25[2]; // [rsp+50h] [rbp-20h] BYREF
  int v26[2]; // [rsp+58h] [rbp-18h] BYREF
  LONGLONG v27; // [rsp+60h] [rbp-10h] BYREF
  __int64 v28; // [rsp+68h] [rbp-8h] BYREF
  _QWORD savedregs[7]; // [rsp+70h] [rbp+0h] BYREF
  ULONG v30; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v31; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+58h] BYREF

  v27 = a2;
  v6 = a2;
  v8 = 1;
  v9 = 0LL;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(a1, a2, (LONGLONG *)v26, (LONGLONG *)v25, 0LL, 0LL, &v28, &v30);
LABEL_2:
  for ( i = v30; ; i = -1 )
  {
    if ( NextNtfsMcbEntry )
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
    v30 = v16;
    if ( v12 >= v15 )
      break;
    if ( v13 + v12 > v15 )
    {
      v13 = v15 - v12;
      *(_QWORD *)v25 = v15 - v12;
    }
    v6 = v13 + v12;
    v17 = v13;
    v32 = v13;
    if ( v13 < 0 )
    {
      v18 = (__int64 *)((char *)&v32 + 4);
      if ( HIDWORD(v13) == -1 )
        v18 = &v32;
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
      v18 = &v32;
      if ( HIDWORD(v13) )
        v18 = (__int64 *)((char *)&v32 + 4);
      if ( *((_WORD *)v18 + 1) )
        v18 = (__int64 *)((char *)v18 + 2);
      if ( *((_BYTE *)v18 + 1) )
        v18 = (__int64 *)((char *)v18 + 1);
      if ( *(char *)v18 < 0 )
        goto LABEL_48;
    }
    v19 = 0;
    v20 = (_DWORD)v18 - ((unsigned int)savedregs + 88) + 1;
    if ( v14 != -1 )
    {
      v21 = &v31;
      v22 = v14 - v9;
      v31 = v14 - v9;
      v23 = v14 - v9;
      if ( v14 - v9 < 0 )
      {
        if ( HIDWORD(v23) != -1 )
          v21 = (__int64 *)((char *)&v31 + 4);
        if ( *((_WORD *)v21 + 1) != 0xFFFF )
          v21 = (__int64 *)((char *)v21 + 2);
        if ( *((_BYTE *)v21 + 1) != 0xFF )
          v21 = (__int64 *)((char *)v21 + 1);
        if ( *(char *)v21 < 0 )
          goto LABEL_25;
      }
      else
      {
        if ( HIDWORD(v23) )
          v21 = (__int64 *)((char *)&v31 + 4);
        if ( *((_WORD *)v21 + 1) )
          v21 = (__int64 *)((char *)v21 + 2);
        if ( *((_BYTE *)v21 + 1) )
          v21 = (__int64 *)((char *)v21 + 1);
        if ( *(char *)v21 >= 0 )
          goto LABEL_25;
      }
      LODWORD(v21) = (_DWORD)v21 + 1;
LABEL_25:
      v9 = v14;
      v19 = (_DWORD)v21 - (unsigned int)&v31 + 1;
      v8 = 0;
      goto LABEL_26;
    }
    v22 = v31;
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
      v32 = v17;
    }
    if ( v19 )
    {
      do
      {
        *a4++ = v22;
        v22 >>= 8;
        --v19;
      }
      while ( v19 );
      v31 = v22;
    }
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v28, v16, &v27, (LONGLONG *)v26, (LONGLONG *)v25) )
    {
      v30 = 0;
      NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a1, &v28, 0xFFFFFFFF, &v27, (LONGLONG *)v26, (LONGLONG *)v25);
      if ( !NextNtfsMcbEntry )
        continue;
    }
    NextNtfsMcbEntry = 1;
    goto LABEL_2;
  }
  *a4 = 0;
  result = v8;
  *a3 = v6 - 1;
  return result;
}
