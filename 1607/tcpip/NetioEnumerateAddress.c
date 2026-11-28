/*
 * XREFs of NetioEnumerateAddress @ 0x1C009C1A0
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0087BB0 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x1C0178D30 (IPsecStartOffloadWorker.c)
 * Callees:
 *     FillAddressEntry @ 0x1C0087C18 (FillAddressEntry.c)
 *     GetModuleIdFromFamily @ 0x1C009C6B8 (GetModuleIdFromFamily.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  unsigned __int16 *v5; // r15
  unsigned int v6; // r14d
  unsigned __int16 *v7; // r13
  __int64 *v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 ModuleIdFromFamily; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  int Table; // eax
  unsigned int v18; // ebx
  unsigned __int64 v19; // rcx
  unsigned int v20; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v22; // r14
  int v23; // r12d
  unsigned int *v24; // r13
  __int64 v25; // rbx
  int v26; // eax
  int v28; // esi
  __int64 v29; // rcx
  unsigned int v30; // r8d
  unsigned int v31; // r9d
  unsigned int v32; // edi
  int v33; // [rsp+68h] [rbp-59h]
  __int64 v34; // [rsp+78h] [rbp-49h] BYREF
  int v35; // [rsp+80h] [rbp-41h]
  int v36; // [rsp+84h] [rbp-3Dh]
  __int64 v37; // [rsp+90h] [rbp-31h]
  __int128 v38; // [rsp+98h] [rbp-29h]
  __int128 v39; // [rsp+A8h] [rbp-19h]
  __int128 v40; // [rsp+B8h] [rbp-9h] BYREF
  _OWORD v41[5]; // [rsp+C8h] [rbp+7h] BYREF
  int v42; // [rsp+128h] [rbp+67h]
  int v43; // [rsp+130h] [rbp+6Fh]
  unsigned int v44; // [rsp+130h] [rbp+6Fh]
  int v45; // [rsp+138h] [rbp+77h]

  v4 = 0LL;
  v34 = 0LL;
  v41[0] = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  if ( !a4 )
    return 3221225485LL;
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v34;
  v9 = 2LL;
  do
  {
    v10 = *v7;
    v11 = 24;
    if ( (_WORD)v10 == 2 )
      v11 = 16;
    v43 = v11;
    if ( FamilyTable[1 - v6] )
    {
      ModuleIdFromFamily = GetModuleIdFromFamily(v10, 16LL, (char *)&v34 + 4 * v6, (char *)v41 + 8 * v6);
      LOBYTE(v33) = 0;
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                10LL,
                v14,
                v43,
                (char *)&v41[-1] + 8 * v6,
                28,
                v16,
                8,
                v15,
                8,
                v13,
                v33);
      v18 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_25;
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    ++v7;
    v8 = (__int64 *)((char *)v8 + 4);
  }
  while ( v6 < 2 );
  v19 = 80LL * (unsigned int)(HIDWORD(v34) + v34);
  if ( v19 > 0xFFFFFFFF || (unsigned int)v19 >= 0xFFFFFFF4 )
  {
    v18 = 534;
    goto LABEL_25;
  }
  v20 = v19 + 12;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v19 + 12), 0x70614C4Eu);
  v22 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v18 = -1073741801;
    do
    {
LABEL_25:
      NsiFreeTable(
        *(_QWORD *)((char *)v41 + v4),
        *(_QWORD *)((char *)&v41[-1] + v4),
        *(_QWORD *)((char *)&v39 + v4),
        *(_QWORD *)((char *)&v38 + v4));
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return v18;
  }
  memset(PoolWithTag, 0, v20);
  v23 = 0;
  v37 = 2LL;
  v24 = (unsigned int *)&v34;
  v25 = 0LL;
  do
  {
    v26 = 24;
    v44 = 0;
    if ( *v5 == 2 )
      v26 = 16;
    v36 = v26;
    if ( *v24 )
    {
      v28 = v36;
      v29 = 0LL;
      v30 = 0;
      v31 = 0;
      v35 = 0;
      v42 = 0;
      v32 = 20 * v23;
      v45 = 0;
      do
      {
        FillAddressEntry(
          *v5,
          0,
          (__int64)&v22[v32 + 2],
          (const NET_LUID *)(*(_QWORD *)((char *)v41 + v25) + v30),
          *(_QWORD *)((char *)&v41[-1] + v25) + v31,
          (unsigned int *)(v29 + *(_QWORD *)((char *)&v39 + v25)),
          (_DWORD *)(v29 + *(_QWORD *)((char *)&v38 + v25)));
        ++v23;
        v29 = (unsigned int)(v45 + 8);
        v31 = v42 + 28;
        v30 = v28 + v35;
        ++v44;
        v32 += 20;
        v45 += 8;
        v42 += 28;
        v35 += v28;
      }
      while ( v44 < *v24 );
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v41 + v25),
      *(_QWORD *)((char *)&v41[-1] + v25),
      *(_QWORD *)((char *)&v39 + v25),
      *(_QWORD *)((char *)&v38 + v25));
    ++v5;
    ++v24;
    v25 += 8LL;
    --v37;
  }
  while ( v37 );
  *v22 = v23;
  *a4 = v22;
  return 0LL;
}
