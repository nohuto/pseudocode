/*
 * XREFs of EfsRefreshCache @ 0x1C01F05FC
 * Callers:
 *     EfspPostCreate @ 0x1C01EE5B0 (EfspPostCreate.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     SrpDeleteEnterpriseId @ 0x1C0016D34 (SrpDeleteEnterpriseId.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

__int64 __fastcall EfsRefreshCache(__int128 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  __int128 v10; // xmm0
  __int64 v11; // rdi
  __int64 v12; // rax
  char *v13; // rsi
  __int64 v14; // rcx
  char **v15; // rdx
  void **v16; // rcx

  v6 = MEMORY[0xFFFFF78000000014];
  v7 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C0078480);
  v8 = v7;
  if ( !v7 )
    return 3221225626LL;
  memset(v7, 0, 0x38uLL);
  v10 = *a1;
  v8[2] = a2;
  v8[3] = a3;
  *(_OWORD *)v8 = v10;
  v8[4] = v6;
  ExAcquireFastMutex(&stru_1C0078510);
  v11 = qword_1C0078500;
  if ( (__int64 *)qword_1C0078500 == &qword_1C0078500 )
  {
    v12 = (__int64)(v8 + 5);
    v8[5] = qword_1C0078500;
    v8[6] = &qword_1C0078500;
    if ( *(__int64 **)(v11 + 8) != &qword_1C0078500 )
      __fastfail(3u);
  }
  else
  {
    do
    {
      v13 = (char *)(v11 - 40);
      v11 = *(_QWORD *)v11;
      if ( v6 - *((_QWORD *)v13 + 4) <= (unsigned int)dword_1C00783C4 )
      {
        v14 = *(_QWORD *)v13 - *(_QWORD *)a1;
        if ( *(_QWORD *)v13 == *(_QWORD *)a1 )
          v14 = *((_QWORD *)v13 + 1) - *((_QWORD *)a1 + 1);
        if ( v14 )
          continue;
      }
      v15 = (char **)*((_QWORD *)v13 + 5);
      v16 = (void **)*((_QWORD *)v13 + 6);
      if ( v15[1] != v13 + 40 || *v16 != v13 + 40 )
        __fastfail(3u);
      *v16 = v15;
      v15[1] = (char *)v16;
      ExFreePoolWithTag(*((PVOID *)v13 + 2), 0);
      SrpDeleteEnterpriseId(*((void **)v13 + 3));
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C0078480, v13);
    }
    while ( (__int64 *)v11 != &qword_1C0078500 );
    v11 = qword_1C0078500;
    v12 = (__int64)(v8 + 5);
    v8[5] = qword_1C0078500;
    v8[6] = &qword_1C0078500;
    if ( *(__int64 **)(v11 + 8) != &qword_1C0078500 )
      __fastfail(3u);
  }
  *(_QWORD *)(v11 + 8) = v12;
  qword_1C0078500 = v12;
  ExReleaseFastMutex(&stru_1C0078510);
  return 0LL;
}
