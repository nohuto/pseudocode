/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C01167E4
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C01164F4 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0117314 (NtOfsFindLastRecord.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DF450 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsDeleteIndex @ 0x1C021C33C (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  char v7; // r15
  __int64 *v8; // rsi
  __int64 *v9; // r14
  int v10; // r9d
  int Record; // eax
  unsigned int v12; // ecx
  __int64 v13; // rdx
  PVOID PoolWithTag; // rax
  unsigned __int8 result; // al
  int v16; // [rsp+50h] [rbp-108h] BYREF
  char v17; // [rsp+54h] [rbp-104h]
  int v18; // [rsp+58h] [rbp-100h] BYREF
  const wchar_t *v19; // [rsp+60h] [rbp-F8h]
  int v20; // [rsp+68h] [rbp-F0h] BYREF
  int *v21; // [rsp+70h] [rbp-E8h]
  int v22; // [rsp+78h] [rbp-E0h]
  _DWORD *v23; // [rsp+80h] [rbp-D8h]
  __int64 v24[3]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-B8h]
  __int64 v26; // [rsp+A8h] [rbp-B0h]
  _QWORD *v27; // [rsp+B0h] [rbp-A8h]
  int v28; // [rsp+B8h] [rbp-A0h] BYREF
  int *v29; // [rsp+C0h] [rbp-98h]
  __int64 v30; // [rsp+C8h] [rbp-90h]
  _QWORD v31[8]; // [rsp+D8h] [rbp-80h] BYREF

  v27 = a1;
  v26 = a3;
  v18 = 393220;
  v19 = L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4632));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4528),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    TxfFreeTableSpace,
    0LL);
  do
  {
    v7 = 0;
    v17 = 0;
    v8 = (__int64 *)(a3 + 136);
    NtOfsCreateIndex((_DWORD)a1, a2, (unsigned int)&v18, v6);
    v19 = L"$O";
    v9 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex((_DWORD)a1, a2, (unsigned int)&v18, v10);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4520) = 1;
    v16 = 1;
    v28 = 4;
    v20 = 4;
    v29 = &v16;
    v21 = &v16;
    v30 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)&v28, (__int64)&v20, (__int64)v24, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2755363LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755363LL);
        }
        v16 = 1;
        memset(v31, 0, 0x3CuLL);
        v31[0] = 0x100000002LL;
        v31[3] = -1LL;
        v31[4] = -1LL;
        v31[2] = MEMORY[0xFFFFF78000000014];
        v20 = 4;
        v21 = &v16;
        v22 = 48;
        v23 = v31;
        NtOfsAddRecords((int)a1, *v8);
        *(_DWORD *)(a3 + 4516) = 256;
        *(_DWORD *)(a3 + 4512) = HIDWORD(v31[0]);
        v7 = v17;
      }
LABEL_6:
      v16 = -1;
      v20 = 4;
      v21 = &v16;
      if ( (int)NtOfsFindLastRecord((int)a1, *v8, (int)&v20, (__int64)v24) < 0 )
      {
        *(_DWORD *)(a3 + 4512) |= 0x400u;
      }
      else
      {
        v12 = *v21 + 1;
        v16 = v12;
        if ( v12 < 0x100 )
          v12 = 256;
        v16 = v12;
        *(_DWORD *)(a3 + 4516) = v12;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        *(_DWORD *)(a3 + 4696) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4512) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4704) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4704) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4704) + 2LL) = 104;
        }
        v13 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 88) + 4512LL) & 0x10) != 0 )
          NtfsFixupQuota((int)a1, v13);
      }
      goto LABEL_31;
    }
    if ( *v23 > 2u )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsDecrementCloseCounts((int)a1, *v8, 0, 1, 0, 0, 0LL);
      *v8 = 0LL;
    }
    else
    {
      if ( *v23 >= 2u )
      {
        *(_DWORD *)(a3 + 4512) = v23[1];
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        goto LABEL_6;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      ++*(_DWORD *)(a2 + 20);
      NtOfsDeleteIndex((int)a1, a2);
      NtfsDecrementCloseCounts((int)a1, *v8, 0, 1, 0, 0, 0LL);
      *v8 = 0LL;
      NtOfsDeleteIndex((int)a1, a2);
      NtfsDecrementCloseCounts((int)a1, *v9, 0, 1, 0, 0, 0LL);
      *v9 = 0LL;
      NtfsCommitCurrentTransaction((__int64)a1);
      --*(_DWORD *)(a2 + 20);
      v19 = L"$Q";
      v7 = 1;
    }
LABEL_31:
    if ( *v8 )
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*v8 + 168));
  }
  while ( v7 );
  result = (*(_DWORD *)(a3 + 4512) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4512) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1, a3);
  return result;
}
