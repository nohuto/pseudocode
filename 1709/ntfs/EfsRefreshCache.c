/*
 * XREFs of EfsRefreshCache @ 0x1C0222528
 * Callers:
 *     EfspPostCreate @ 0x1C021FE88 (EfspPostCreate.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     SrpDeleteEnterpriseId @ 0x1C0056700 (SrpDeleteEnterpriseId.c)
 */

__int64 __fastcall EfsRefreshCache(__int128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  __int128 v12; // xmm0
  __int64 *v13; // rdi
  _QWORD *v14; // rax
  __int64 *v15; // rsi
  __int64 v16; // rcx
  __int64 **v17; // rcx
  void **v18; // rdx
  __int64 v19; // rcx

  v8 = MEMORY[0xFFFFF78000000014];
  v9 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C0088840);
  v10 = v9;
  if ( !v9 )
    return 3221225626LL;
  memset(v9, 0, 0x40uLL);
  v12 = *a1;
  v10[2] = a2;
  v10[3] = a3;
  *(_OWORD *)v10 = v12;
  v10[4] = a4;
  v10[5] = v8;
  ExAcquireFastMutex(&stru_1C00888D0);
  v13 = (__int64 *)qword_1C00888C0;
  if ( (__int64 *)qword_1C00888C0 == &qword_1C00888C0 )
  {
    v14 = v10 + 6;
    if ( *(__int64 **)(qword_1C00888C0 + 8) != &qword_1C00888C0 )
      __fastfail(3u);
    *v14 = qword_1C00888C0;
    v10[7] = &qword_1C00888C0;
    v13[1] = (__int64)v14;
  }
  else
  {
    do
    {
      v15 = v13 - 6;
      v13 = (__int64 *)*v13;
      if ( v8 - v15[5] <= (unsigned int)dword_1C0088784 )
      {
        v16 = *v15 - *(_QWORD *)a1;
        if ( *v15 == *(_QWORD *)a1 )
          v16 = v15[1] - *((_QWORD *)a1 + 1);
        if ( v16 )
          continue;
      }
      v17 = (__int64 **)v15[6];
      if ( v17[1] != v15 + 6 || (v18 = (void **)v15[7], *v18 != v15 + 6) )
        __fastfail(3u);
      *v18 = v17;
      v17[1] = (__int64 *)v18;
      ExFreePoolWithTag((PVOID)v15[2], 0);
      SrpDeleteEnterpriseId((void *)v15[3]);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&stru_1C0088840, v15);
    }
    while ( v13 != &qword_1C00888C0 );
    v19 = qword_1C00888C0;
    v14 = v10 + 6;
    if ( *(__int64 **)(qword_1C00888C0 + 8) != &qword_1C00888C0 )
      __fastfail(3u);
    *v14 = qword_1C00888C0;
    v10[7] = &qword_1C00888C0;
    *(_QWORD *)(v19 + 8) = v14;
  }
  qword_1C00888C0 = (__int64)v14;
  ExReleaseFastMutex(&stru_1C00888D0);
  return 0LL;
}
