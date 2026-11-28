/*
 * XREFs of EfsRefreshCache @ 0x1C0213318
 * Callers:
 *     EfspPostCreate @ 0x1C0210FA8 (EfspPostCreate.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     SrpDeleteEnterpriseId @ 0x1C0053068 (SrpDeleteEnterpriseId.c)
 */

__int64 __fastcall EfsRefreshCache(__int128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rbx
  char *v9; // rax
  char *v10; // r14
  __int128 v12; // xmm0
  __int64 *v13; // rdi
  __int64 **v14; // rax
  __int64 *v15; // rsi
  __int64 v16; // rcx
  __int64 **v17; // rdx
  void **v18; // rcx

  v8 = MEMORY[0xFFFFF78000000014];
  v9 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C0083800);
  v10 = v9;
  if ( !v9 )
    return 3221225626LL;
  memset(v9, 0, 0x40uLL);
  v12 = *a1;
  *((_QWORD *)v10 + 2) = a2;
  *((_QWORD *)v10 + 3) = a3;
  *(_OWORD *)v10 = v12;
  *((_QWORD *)v10 + 4) = a4;
  *((_QWORD *)v10 + 5) = v8;
  ExAcquireFastMutex(&stru_1C0083890);
  v13 = (__int64 *)qword_1C0083880;
  if ( (__int64 *)qword_1C0083880 == &qword_1C0083880 )
  {
    v14 = (__int64 **)(v10 + 48);
    if ( *(__int64 **)(qword_1C0083880 + 8) != &qword_1C0083880 )
      __fastfail(3u);
  }
  else
  {
    do
    {
      v15 = v13 - 6;
      v13 = (__int64 *)*v13;
      if ( v8 - v15[5] <= (unsigned int)dword_1C0083744 )
      {
        v16 = *v15 - *(_QWORD *)a1;
        if ( *v15 == *(_QWORD *)a1 )
          v16 = v15[1] - *((_QWORD *)a1 + 1);
        if ( v16 )
          continue;
      }
      v17 = (__int64 **)v15[6];
      v18 = (void **)v15[7];
      if ( v17[1] != v15 + 6 || *v18 != v15 + 6 )
        __fastfail(3u);
      *v18 = v17;
      v17[1] = (__int64 *)v18;
      ExFreePoolWithTag((PVOID)v15[2], 0);
      SrpDeleteEnterpriseId((void *)v15[3]);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C0083800, v15);
    }
    while ( v13 != &qword_1C0083880 );
    v13 = (__int64 *)qword_1C0083880;
    v14 = (__int64 **)(v10 + 48);
    if ( *(__int64 **)(qword_1C0083880 + 8) != &qword_1C0083880 )
      __fastfail(3u);
  }
  *v14 = v13;
  v14[1] = &qword_1C0083880;
  v13[1] = (__int64)v14;
  qword_1C0083880 = (__int64)v14;
  ExReleaseFastMutex(&stru_1C0083890);
  return 0LL;
}
