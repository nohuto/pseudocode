/*
 * XREFs of NetioEnumerateAddress @ 0x1C008CDCC
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00A4660 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x1C016BE90 (IPsecStartOffloadWorker.c)
 * Callees:
 *     FillAddressEntry @ 0x1C0085104 (FillAddressEntry.c)
 *     GetModuleIdFromFamily @ 0x1C008D374 (GetModuleIdFromFamily.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  __int16 *v5; // r15
  unsigned int v6; // r14d
  unsigned __int16 *v7; // r13
  __int64 *v8; // r12
  __int64 v9; // rsi
  __int64 ModuleIdFromFamily; // rax
  int Table; // eax
  unsigned int v12; // ebx
  unsigned __int64 v13; // rcx
  unsigned int v14; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v16; // r14
  int v17; // r12d
  unsigned int *v18; // r13
  __int64 v19; // rbx
  int v20; // eax
  int v22; // esi
  __int64 v23; // rcx
  unsigned int v24; // r8d
  unsigned int v25; // r9d
  unsigned int v26; // edi
  __int64 v27; // [rsp+78h] [rbp-49h] BYREF
  int v28; // [rsp+80h] [rbp-41h]
  int v29; // [rsp+84h] [rbp-3Dh]
  __int64 v30; // [rsp+90h] [rbp-31h]
  __int128 v31; // [rsp+98h] [rbp-29h]
  __int128 v32; // [rsp+A8h] [rbp-19h]
  __int128 v33; // [rsp+B8h] [rbp-9h]
  _OWORD v34[5]; // [rsp+C8h] [rbp+7h] BYREF
  int v35; // [rsp+128h] [rbp+67h]
  unsigned int v36; // [rsp+130h] [rbp+6Fh]
  int v37; // [rsp+138h] [rbp+77h]

  v4 = 0LL;
  v27 = 0LL;
  v34[0] = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  if ( !a4 )
    return 3221225485LL;
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v27;
  v9 = 2LL;
  do
  {
    if ( FamilyTable[1 - v6] )
    {
      ModuleIdFromFamily = GetModuleIdFromFamily(*v7, 16LL, (char *)&v27 + 4 * v6, (char *)v34 + 8 * v6);
      Table = NsiAllocateAndGetTable(1LL, ModuleIdFromFamily, 10LL);
      v12 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_23;
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    ++v7;
    v8 = (__int64 *)((char *)v8 + 4);
  }
  while ( v6 < 2 );
  v13 = 80LL * (unsigned int)(HIDWORD(v27) + v27);
  if ( v13 > 0xFFFFFFFF || (unsigned int)v13 >= 0xFFFFFFF4 )
  {
    v12 = 534;
    goto LABEL_23;
  }
  v14 = v13 + 12;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v13 + 12), 0x70614C4Eu);
  v16 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v12 = -1073741801;
    do
    {
LABEL_23:
      NsiFreeTable(
        *(_QWORD *)((char *)v34 + v4),
        *(_QWORD *)((char *)&v32 + v4),
        *(_QWORD *)((char *)&v31 + v4),
        *(_QWORD *)((char *)&v34[-1] + v4));
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return v12;
  }
  memset(PoolWithTag, 0, v14);
  v17 = 0;
  v30 = 2LL;
  v18 = (unsigned int *)&v27;
  v19 = 0LL;
  do
  {
    v20 = 24;
    v36 = 0;
    if ( *v5 == 2 )
      v20 = 16;
    v29 = v20;
    if ( *v18 )
    {
      v22 = v29;
      v23 = 0LL;
      v24 = 0;
      v25 = 0;
      v28 = 0;
      v35 = 0;
      v26 = 20 * v17;
      v37 = 0;
      do
      {
        FillAddressEntry(
          *v5,
          0,
          (__int64)&v16[v26 + 2],
          *(_QWORD *)((char *)v34 + v19) + v24,
          *(_QWORD *)((char *)&v32 + v19) + v25,
          (int *)(v23 + *(_QWORD *)((char *)&v31 + v19)),
          (_DWORD *)(v23 + *(_QWORD *)((char *)&v34[-1] + v19)));
        ++v17;
        v23 = (unsigned int)(v37 + 8);
        v25 = v35 + 28;
        v24 = v22 + v28;
        ++v36;
        v26 += 20;
        v37 += 8;
        v35 += 28;
        v28 += v22;
      }
      while ( v36 < *v18 );
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v34 + v19),
      *(_QWORD *)((char *)&v32 + v19),
      *(_QWORD *)((char *)&v31 + v19),
      *(_QWORD *)((char *)&v34[-1] + v19));
    ++v5;
    ++v18;
    v19 += 8LL;
    --v30;
  }
  while ( v30 );
  *v16 = v17;
  *a4 = v16;
  return 0LL;
}
