/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C01CCFE0
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C000209C (NtfsConditionallyUpdateQuota.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A003C (NtfsDeleteAllocationForward.c)
 *     NtfsCreateAttribute @ 0x1C00A4380 (NtfsCreateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C00E9E4C (NtfsMoveQuotaOwner.c)
 *     NtfsCreateIndex @ 0x1C0115344 (NtfsCreateIndex.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C01CC1C0 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C01F8980 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TotalUserQuotaCharge @ 0x1C0042734 (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C00501C4 (NtfsLogEvent.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01CB530 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C01CBAE8 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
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
  SIZE_T Length; // [rsp+20h] [rbp-148h]
  int Lengtha; // [rsp+20h] [rbp-148h]
  size_t v27; // [rsp+40h] [rbp-128h]
  int v28; // [rsp+50h] [rbp-118h]
  int v29[2]; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v30[8]; // [rsp+68h] [rbp-100h] BYREF
  __int64 v31; // [rsp+70h] [rbp-F8h]
  unsigned int v32; // [rsp+78h] [rbp-F0h]
  _WORD *v33; // [rsp+80h] [rbp-E8h]
  __int64 v34[3]; // [rsp+88h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-C8h]
  int v36; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-B8h]
  __int64 v38; // [rsp+B8h] [rbp-B0h]
  __int64 v39[19]; // [rsp+D0h] [rbp-98h] BYREF

  v8 = *(_QWORD *)(a2 + 200);
  v9 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2757268LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757268LL);
  }
  memset(v39, 0, 0x58uLL);
  Bcb = 0LL;
  LODWORD(v27) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v27, (__int64)v39) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 2757299, v10, (_DWORD *)(a2 + 8), a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12B3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2757299LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757299LL);
  }
  v11 = v39[0] + *(unsigned __int16 *)(v39[0] + 20);
  *(_QWORD *)v29 = *(_QWORD *)(v11 + 56) + *a3;
  v12 = *(_QWORD *)v29;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  if ( v12 < 0 )
    v12 = 0LL;
  *(_QWORD *)v29 = v12;
  if ( a4 )
  {
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 0x38u, v29, Length, 0, 0, 0, 0, v39);
  }
  else
  {
    *(_QWORD *)(v11 + 56) = v12;
  }
  NtfsAcquireQuotaControl(a1, v8);
  v13 = NtfsAddStructToRollbackList(a1, 1858, v8, 1);
  v14 = *((_DWORD *)v13 + 1);
  if ( (v14 & 1) == 0 )
  {
    *((_QWORD *)v13 + 4) = *(_QWORD *)(v8 + 64);
    *((_DWORD *)v13 + 1) = v14 | 1;
  }
  v36 = 4;
  v37 = v8 + 4;
  v38 = 0LL;
  if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v9 + 136), (__int64)&v36, (__int64)v30, (__int64)v34, v8 + 16) >= 0
    && v32 >= 0x38
    && (v15 = v33, 4 * *((unsigned __int8 *)v33 + 49) + 56 == v32) )
  {
    v16 = v8 + 56;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)v33;
    *(_OWORD *)(v8 + 72) = *((_OWORD *)v15 + 1);
    *(_OWORD *)(v8 + 88) = *((_OWORD *)v15 + 2);
    v17 = *a3 + *(_QWORD *)(v8 + 64) < 0;
    *(_QWORD *)(v8 + 64) += *a3;
    if ( v17 )
      *(_QWORD *)(v8 + 64) = 0LL;
    v28 = 16;
    if ( *(_BYTE *)(a1 + 24) == 18 )
    {
      v16 = v8 + 56;
      *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
      v28 = 24;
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
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 2757493LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757493LL);
          }
        }
        else
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4696) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 2757459LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757459LL);
          }
          v20 = RtlLengthSid(v33 + 24);
          if ( NtfsLogEvent(a1, v33, v20 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v8 + 96) = v18;
            *(_DWORD *)(v8 + 60) |= 2u;
            v28 = 48;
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
            v23 = RtlLengthSid(v33 + 24);
            if ( NtfsLogEvent(a1, v33, v23 + 48, 1, 1074004004, 0) )
            {
              *(_QWORD *)(v8 + 96) = v22;
              v28 = 48;
            }
          }
          *(_DWORD *)(v8 + 60) &= ~2u;
        }
      }
    }
    *(_DWORD *)(v16 + 4) &= ~4u;
    v31 = v8 + 4;
    v33 = (_WORD *)v16;
    v32 = v28;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v9 + 136), Lengtha, v8 + 16, (__int64)v34);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 64));
  }
  NtfsCleanupAttributeContext(v24, v39);
  if ( Bcb )
    CcUnpinData(Bcb);
}
