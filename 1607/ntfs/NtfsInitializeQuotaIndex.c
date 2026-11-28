/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C0139A6C
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C01396D8 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C010C1E4 (NtOfsAddRecords.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C013A560 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01AD58C (NtfsPostRepairQuotaIndex.c)
 *     NtOfsCloseIndex @ 0x1C0201EE4 (NtOfsCloseIndex.c)
 *     NtOfsDeleteIndex @ 0x1C0201F08 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  __int64 *v7; // rsi
  _QWORD *v8; // r14
  int Record; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  PVOID PoolWithTag; // rax
  unsigned __int8 result; // al
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v16; // [rsp+38h] [rbp-120h]
  int v17; // [rsp+38h] [rbp-120h]
  int v18; // [rsp+50h] [rbp-108h] BYREF
  char v19; // [rsp+54h] [rbp-104h]
  int v20; // [rsp+58h] [rbp-100h] BYREF
  int *v21; // [rsp+60h] [rbp-F8h]
  unsigned int v22; // [rsp+68h] [rbp-F0h]
  _DWORD *v23; // [rsp+70h] [rbp-E8h]
  UNICODE_STRING ConstantNameB; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v25[3]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-B8h]
  __int64 v27; // [rsp+A8h] [rbp-B0h]
  _QWORD *v28; // [rsp+B0h] [rbp-A8h]
  int v29; // [rsp+B8h] [rbp-A0h] BYREF
  int *v30; // [rsp+C0h] [rbp-98h]
  __int64 v31; // [rsp+C8h] [rbp-90h]
  _QWORD v32[8]; // [rsp+D8h] [rbp-80h] BYREF

  v28 = a1;
  v27 = a3;
  *(_DWORD *)&ConstantNameB.Length = 393220;
  ConstantNameB.Buffer = (PWCH)L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4584));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4480),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    TxfFreeTableSpace,
    0LL);
  do
  {
    v6 = 0;
    v19 = 0;
    v7 = (__int64 *)(a3 + 136);
    NtOfsCreateIndex((int)a1, a2, &ConstantNameB, TableContext, 16, (__int64)NtOfsCollateUlong, v16, a3 + 136);
    ConstantNameB.Buffer = (PWCH)L"$O";
    v8 = (_QWORD *)(a3 + 144);
    NtOfsCreateIndex((int)a1, a2, &ConstantNameB, TableContexta, 17, (__int64)NtOfsCollateSid, v17, a3 + 144);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4472) = 1;
    v18 = 1;
    v29 = 4;
    v20 = 4;
    v30 = &v18;
    v21 = &v18;
    v31 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)&v29, (__int64)&v20, (__int64)v25, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 2755467LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755467LL);
        }
        v18 = 1;
        memset(v32, 0, 0x3CuLL);
        v32[0] = 0x100000002LL;
        v32[3] = -1LL;
        v32[4] = -1LL;
        v32[2] = MEMORY[0xFFFFF78000000014];
        v20 = 4;
        v21 = &v18;
        v22 = 48;
        v23 = v32;
        NtOfsAddRecords(a1, *v7, v10, (__int64)&v20);
        *(_DWORD *)(a3 + 4468) = 256;
        *(_DWORD *)(a3 + 4464) = HIDWORD(v32[0]);
        v6 = v19;
      }
LABEL_21:
      v18 = -1;
      v20 = 4;
      v21 = &v18;
      if ( (int)NtOfsFindLastRecord((int)a1, *v7, (int)&v20, (__int64)v25) >= 0 )
      {
        v11 = *v21 + 1;
        v18 = v11;
        if ( v11 < 0x100 )
          v11 = 256;
        v18 = v11;
        *(_DWORD *)(a3 + 4468) = v11;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        *(_DWORD *)(a3 + 4648) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4464) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4656) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4656) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4656) + 2LL) = 104;
        }
        NtfsConditionallyFixupQuota((int)a1, *(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL));
      }
      else
      {
        *(_DWORD *)(a3 + 4464) |= 0x400u;
      }
      goto LABEL_30;
    }
    if ( (!EvaluateCurrentState((_DWORD **)&g_Feature_1683724603_62539911_FeatureDescriptorDetails) || v22 >= 0x30)
      && *v23 <= 2u )
    {
      if ( *v23 < 2u )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        ++*(_DWORD *)(a2 + 20);
        NtOfsDeleteIndex((int)a1, a2);
        NtOfsCloseIndex(a1, *v7);
        *v7 = 0LL;
        NtOfsDeleteIndex((int)a1, a2);
        NtOfsCloseIndex(a1, *v8);
        *v8 = 0LL;
        NtfsCommitCurrentTransaction((__int64)a1);
        --*(_DWORD *)(a2 + 20);
        ConstantNameB.Buffer = (PWCH)L"$Q";
        v6 = 1;
        goto LABEL_30;
      }
      *(_DWORD *)(a3 + 4464) = v23[1];
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      goto LABEL_21;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtOfsCloseIndex(a1, *v7);
    *v7 = 0LL;
LABEL_30:
    if ( *v7 )
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*v7 + 168));
  }
  while ( v6 );
  result = (*(_DWORD *)(a3 + 4464) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4464) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1, a3);
  return result;
}
