/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C0111450
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C010E624 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtOfsAddRecords @ 0x1C00ECFC0 (NtOfsAddRecords.c)
 *     NtOfsCreateIndex @ 0x1C0111BE4 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0111F50 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01B0EB4 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsDeleteIndex @ 0x1C01EBB74 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_DWORD *a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  __int64 *v7; // rsi
  __int64 *v8; // r14
  int Record; // eax
  unsigned int v10; // ecx
  __int64 v11; // r8
  PVOID PoolWithTag; // rax
  unsigned __int8 result; // al
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v16; // [rsp+38h] [rbp-120h]
  int v17; // [rsp+38h] [rbp-120h]
  int v18; // [rsp+50h] [rbp-108h] BYREF
  char v19; // [rsp+54h] [rbp-104h]
  int v20; // [rsp+58h] [rbp-100h] BYREF
  const wchar_t *v21; // [rsp+60h] [rbp-F8h]
  int v22; // [rsp+68h] [rbp-F0h] BYREF
  int *v23; // [rsp+70h] [rbp-E8h]
  int v24; // [rsp+78h] [rbp-E0h]
  _DWORD *v25; // [rsp+80h] [rbp-D8h]
  __int64 v26[3]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-B8h]
  __int64 v28; // [rsp+A8h] [rbp-B0h]
  _DWORD *v29; // [rsp+B0h] [rbp-A8h]
  int v30; // [rsp+B8h] [rbp-A0h] BYREF
  int *v31; // [rsp+C0h] [rbp-98h]
  __int64 v32; // [rsp+C8h] [rbp-90h]
  _QWORD v33[8]; // [rsp+D8h] [rbp-80h] BYREF

  v29 = a1;
  v28 = a3;
  v20 = 393220;
  v21 = L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4576));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4472),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    TxfFreeTableSpace,
    0LL);
  do
  {
    v6 = 0;
    v19 = 0;
    v7 = (__int64 *)(a3 + 136);
    NtOfsCreateIndex((int)a1, a2, (int)&v20, TableContext, 16, (__int64)NtOfsCollateUlong, v16, a3 + 136);
    v21 = L"$O";
    v8 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex((int)a1, a2, (int)&v20, TableContexta, 17, (__int64)NtOfsCollateSid, v17, a3 + 144);
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4464) = 1;
    v18 = 1;
    v30 = 4;
    v22 = 4;
    v31 = &v18;
    v23 = &v18;
    v32 = 0LL;
    Record = NtOfsFindRecord((__int64)a1, *(_QWORD *)(a3 + 136), (__int64)&v30, (__int64)&v22, (__int64)v26, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741662, 2755363);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755363LL);
        }
        v18 = 1;
        memset(v33, 0, 0x3CuLL);
        v33[0] = 0x100000002LL;
        v33[3] = -1LL;
        v33[4] = -1LL;
        v33[2] = MEMORY[0xFFFFF78000000014];
        v22 = 4;
        v23 = &v18;
        v24 = 48;
        v25 = v33;
        NtOfsAddRecords(a1, *v7, v11, (__int64)&v22);
        *(_DWORD *)(a3 + 4460) = 256;
        *(_DWORD *)(a3 + 4456) = HIDWORD(v33[0]);
        v6 = v19;
      }
      goto LABEL_7;
    }
    if ( *v25 > 2u )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsDecrementCloseCounts((int)a1, *v7, 0, 1, 0, 0, 0LL);
      *v7 = 0LL;
    }
    else
    {
      if ( *v25 >= 2u )
      {
        *(_DWORD *)(a3 + 4456) = v25[1];
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
LABEL_7:
        v18 = -1;
        v22 = 4;
        v23 = &v18;
        if ( (int)NtOfsFindLastRecord((int)a1, *v7, (int)&v22, (__int64)v26) < 0 )
        {
          *(_DWORD *)(a3 + 4456) |= 0x400u;
        }
        else
        {
          v10 = *v23 + 1;
          v18 = v10;
          if ( v10 < 0x100 )
            v10 = 256;
          v18 = v10;
          *(_DWORD *)(a3 + 4460) = v10;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          *(_DWORD *)(a3 + 4640) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
          if ( (*(_DWORD *)(a3 + 4456) & 0x70) != 0 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
            *(_QWORD *)(a3 + 4648) = PoolWithTag;
            memset(PoolWithTag, 0, 0x68uLL);
            **(_WORD **)(a3 + 4648) = 1805;
            *(_WORD *)(*(_QWORD *)(a3 + 4648) + 2LL) = 104;
          }
          NtfsConditionallyFixupQuota((int)a1, *(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL));
        }
        goto LABEL_28;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      ++*(_DWORD *)(a2 + 20);
      NtOfsDeleteIndex((int)a1, a2);
      NtfsDecrementCloseCounts((int)a1, *v7, 0, 1, 0, 0, 0LL);
      *v7 = 0LL;
      NtOfsDeleteIndex((int)a1, a2);
      NtfsDecrementCloseCounts((int)a1, *v8, 0, 1, 0, 0, 0LL);
      *v8 = 0LL;
      NtfsCommitCurrentTransaction((__int64)a1);
      --*(_DWORD *)(a2 + 20);
      v21 = L"$Q";
      v6 = 1;
    }
LABEL_28:
    if ( *v7 )
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*v7 + 168));
  }
  while ( v6 );
  result = (*(_DWORD *)(a3 + 4456) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4456) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1, a3);
  return result;
}
