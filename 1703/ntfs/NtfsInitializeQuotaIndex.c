/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C011F510
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C011F20C (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0120038 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01CB9A0 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsDeleteIndex @ 0x1C020D5BC (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  __int64 *v7; // rsi
  __int64 *v8; // r14
  int Record; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // r8
  PVOID PoolWithTag; // rax
  unsigned __int8 result; // al
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v18; // [rsp+38h] [rbp-120h]
  int v19; // [rsp+38h] [rbp-120h]
  int v20; // [rsp+50h] [rbp-108h] BYREF
  char v21; // [rsp+54h] [rbp-104h]
  UNICODE_STRING ConstantNameB; // [rsp+58h] [rbp-100h] BYREF
  int v23; // [rsp+68h] [rbp-F0h] BYREF
  int *v24; // [rsp+70h] [rbp-E8h]
  int v25; // [rsp+78h] [rbp-E0h]
  _DWORD *v26; // [rsp+80h] [rbp-D8h]
  __int64 v27[3]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-B8h]
  __int64 v29; // [rsp+A8h] [rbp-B0h]
  __int64 v30; // [rsp+B0h] [rbp-A8h]
  int v31; // [rsp+B8h] [rbp-A0h] BYREF
  int *v32; // [rsp+C0h] [rbp-98h]
  __int64 v33; // [rsp+C8h] [rbp-90h]
  _QWORD v34[8]; // [rsp+D8h] [rbp-80h] BYREF

  v30 = a1;
  v29 = a3;
  *(_DWORD *)&ConstantNameB.Length = 393220;
  ConstantNameB.Buffer = (PWCH)L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4632));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4528),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    TxfFreeTableSpace,
    0LL);
  do
  {
    v6 = 0;
    v21 = 0;
    v7 = (__int64 *)(a3 + 136);
    NtOfsCreateIndex(a1, a2, &ConstantNameB, TableContext, 16, (__int64)NtOfsCollateUlong, v18, a3 + 136);
    ConstantNameB.Buffer = (PWCH)L"$O";
    v8 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex(a1, a2, &ConstantNameB, TableContexta, 17, (__int64)NtOfsCollateSid, v19, a3 + 144);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4520) = 1;
    v20 = 1;
    v31 = 4;
    v23 = 4;
    v32 = &v20;
    v24 = &v20;
    v33 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)&v31, (__int64)&v23, (__int64)v27, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2755363LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2755363LL);
        }
        v20 = 1;
        memset(v34, 0, 0x3CuLL);
        v34[0] = 0x100000002LL;
        v34[3] = -1LL;
        v34[4] = -1LL;
        v34[2] = MEMORY[0xFFFFF78000000014];
        v23 = 4;
        v24 = &v20;
        v25 = 48;
        v26 = v34;
        NtOfsAddRecords(a1, *v7, v13, (int)&v23);
        *(_DWORD *)(a3 + 4516) = 256;
        *(_DWORD *)(a3 + 4512) = HIDWORD(v34[0]);
        v6 = v21;
      }
      goto LABEL_7;
    }
    if ( *v26 > 2u )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsDecrementCloseCounts(a1, *v7, 0, 1, 0, 0, 0LL);
      *v7 = 0LL;
    }
    else
    {
      if ( *v26 >= 2u )
      {
        *(_DWORD *)(a3 + 4512) = v26[1];
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
LABEL_7:
        v20 = -1;
        v23 = 4;
        v24 = &v20;
        if ( (int)NtOfsFindLastRecord(a1, *v7, (int)&v23, (__int64)v27) < 0 )
        {
          *(_DWORD *)(a3 + 4512) |= 0x400u;
        }
        else
        {
          v11 = *v24 + 1;
          v20 = v11;
          if ( v11 < 0x100 )
            v11 = 256;
          v20 = v11;
          *(_DWORD *)(a3 + 4516) = v11;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          *(_DWORD *)(a3 + 4696) = NtfsGetOwnerId(a1, SeExports->SeAliasAdminsSid);
          if ( (*(_DWORD *)(a3 + 4512) & 0x70) != 0 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
            *(_QWORD *)(a3 + 4704) = PoolWithTag;
            memset(PoolWithTag, 0, 0x68uLL);
            **(_WORD **)(a3 + 4704) = 1805;
            *(_WORD *)(*(_QWORD *)(a3 + 4704) + 2LL) = 104;
          }
          v12 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL);
          if ( (*(_DWORD *)(*(_QWORD *)(v12 + 88) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota(a1, v12);
        }
        goto LABEL_30;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      ++*(_DWORD *)(a2 + 20);
      NtOfsDeleteIndex(a1, a2);
      NtfsDecrementCloseCounts(a1, *v7, 0, 1, 0, 0, 0LL);
      *v7 = 0LL;
      NtOfsDeleteIndex(a1, a2);
      NtfsDecrementCloseCounts(a1, *v8, 0, 1, 0, 0, 0LL);
      *v8 = 0LL;
      NtfsCommitCurrentTransaction(a1);
      --*(_DWORD *)(a2 + 20);
      ConstantNameB.Buffer = (PWCH)L"$Q";
      v6 = 1;
    }
LABEL_30:
    if ( *v7 )
      NtfsReleaseFcb(a1, *(_QWORD *)(*v7 + 168), v10);
  }
  while ( v6 );
  result = (*(_DWORD *)(a3 + 4512) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4512) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1, a3);
  return result;
}
