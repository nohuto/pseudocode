/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C01E0AB8
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C000E58C (NtfsConditionallyUpdateQuota.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsCreateIndex @ 0x1C00EA3A0 (NtfsCreateIndex.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtfsMoveQuotaOwner @ 0x1C0141E9C (NtfsMoveQuotaOwner.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01559DC (NtfsDeleteAllocationForward.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DFC80 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C0207818 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TotalUserQuotaCharge @ 0x1C0046DC4 (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DEFE4 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C01DF598 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  _WORD *v13; // rax
  int v14; // edx
  _WORD *v15; // rcx
  __int64 v16; // rdi
  bool v17; // sf
  unsigned __int64 v18; // rbx
  int v19; // edx
  ULONG v20; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // rbx
  ULONG v23; // eax
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-148h]
  int v26; // [rsp+50h] [rbp-118h]
  __int64 v27; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v28[8]; // [rsp+68h] [rbp-100h] BYREF
  __int64 v29; // [rsp+70h] [rbp-F8h]
  unsigned int v30; // [rsp+78h] [rbp-F0h]
  _WORD *v31; // [rsp+80h] [rbp-E8h]
  __int64 v32[3]; // [rsp+88h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-C8h]
  int v34; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-B8h]
  __int64 v36; // [rsp+B8h] [rbp-B0h]
  __int64 v37[19]; // [rsp+D0h] [rbp-98h] BYREF

  v8 = *(_QWORD *)(a2 + 200);
  v9 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2757268LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757268LL);
  }
  memset(v37, 0, 0x58uLL);
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v37) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2757299, v10, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12B3LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2757299LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757299LL);
  }
  v11 = v37[0] + *(unsigned __int16 *)(v37[0] + 20);
  v27 = *(_QWORD *)(v11 + 56) + *a3;
  v12 = v27;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  if ( v12 < 0 )
    v12 = 0LL;
  v27 = v12;
  if ( a4 )
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x38u, (char *)&v27, 8u, 0, 0, 0, 0, v37);
  else
    *(_QWORD *)(v11 + 56) = v12;
  NtfsAcquireQuotaControl(a1, v8);
  v13 = NtfsAddStructToRollbackList(a1, 1858, v8, 1);
  v14 = *((_DWORD *)v13 + 1);
  if ( (v14 & 1) == 0 )
  {
    *((_QWORD *)v13 + 4) = *(_QWORD *)(v8 + 64);
    *((_DWORD *)v13 + 1) = v14 | 1;
  }
  v34 = 4;
  v35 = v8 + 4;
  v36 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v9 + 136), (__int64)&v34, (__int64)v28, (__int64)v32, v8 + 16) >= 0
    && v30 >= 0x38
    && (v15 = v31, 4 * *((unsigned __int8 *)v31 + 49) + 56 == v30) )
  {
    v16 = v8 + 56;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)v31;
    *(_OWORD *)(v8 + 72) = *((_OWORD *)v15 + 1);
    *(_OWORD *)(v8 + 88) = *((_OWORD *)v15 + 2);
    v17 = *a3 + *(_QWORD *)(v8 + 64) < 0;
    *(_QWORD *)(v8 + 64) += *a3;
    if ( v17 )
      *(_QWORD *)(v8 + 64) = 0LL;
    v26 = 16;
    if ( *(_BYTE *)(a1 + 24) == 18 )
    {
      v16 = v8 + 56;
      *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
      v26 = 24;
    }
    if ( a5 && *a3 > 0 )
    {
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 32)
        && TotalUserQuotaCharge(v9, v16, v8) >= *(_QWORD *)(v16 + 32) + (unsigned __int64)*(unsigned int *)(v9 + 348) )
      {
        v18 = MEMORY[0xFFFFF78000000014];
        v16 = v8 + 56;
        *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
        v19 = *(_DWORD *)(v9 + 4512);
        if ( (v19 & 0x100) == 0
          || (*(_DWORD *)(v8 + 60) & 2) != 0 && v18 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v8 + 96) )
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4696) != *(_DWORD *)(v8 + 4) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757493LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757493LL);
          }
        }
        else
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4696) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2757459LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757459LL);
          }
          v20 = RtlLengthSid(v31 + 24);
          if ( NtfsLogEvent(a1, v31, v20 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v8 + 96) = v18;
            *(_DWORD *)(v8 + 60) |= 2u;
            v26 = 48;
          }
        }
      }
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 24) )
      {
        v21 = MEMORY[0xFFFFF78000000014];
        v22 = MEMORY[0xFFFFF78000000014];
        v16 = v8 + 56;
        *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
        if ( v21 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v8 + 96) )
        {
          if ( (*(_DWORD *)(v9 + 4512) & 0x80u) != 0 )
          {
            v23 = RtlLengthSid(v31 + 24);
            if ( NtfsLogEvent(a1, v31, v23 + 48, 1, 1074004004, 0) )
            {
              *(_QWORD *)(v8 + 96) = v22;
              v26 = 48;
            }
          }
          *(_DWORD *)(v8 + 60) &= ~2u;
        }
      }
    }
    *(_DWORD *)(v16 + 4) &= ~4u;
    v29 = v8 + 4;
    v31 = (_WORD *)v16;
    v30 = v26;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v9 + 136), v25, v8 + 16, (__int64)v32);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 64));
  }
  NtfsCleanupAttributeContext(v24, v37);
  if ( Bcb )
    CcUnpinData(Bcb);
}
