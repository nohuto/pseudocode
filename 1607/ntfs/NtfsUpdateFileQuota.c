/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C01AEC54
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C000FA9C (NtfsConditionallyUpdateQuota.c)
 *     NtfsDeleteAllocationForward @ 0x1C009C644 (NtfsDeleteAllocationForward.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsMoveQuotaOwner @ 0x1C0112808 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateIndex @ 0x1C0114954 (NtfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtfsFixupQuota @ 0x1C01AC66C (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C01ADDF0 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     TotalUserQuotaCharge @ 0x1C003F734 (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C004FB24 (NtfsLogEvent.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AAF8C (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01AD0E0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C01AD6CC (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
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
  int Record; // ebx
  __int64 v16; // rdi
  _WORD *v17; // rax
  bool v18; // sf
  unsigned __int64 v19; // rbx
  int v20; // edx
  ULONG v21; // eax
  unsigned __int64 v22; // rax
  __int64 v23; // rbx
  ULONG v24; // eax
  __int64 v25; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  size_t v28; // [rsp+40h] [rbp-118h]
  int v29; // [rsp+50h] [rbp-108h]
  _BYTE v30[8]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-F0h]
  unsigned int v32; // [rsp+70h] [rbp-E8h]
  _WORD *v33; // [rsp+78h] [rbp-E0h]
  __int64 v34; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v35[3]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-B8h]
  int v37; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-A8h]
  __int64 v39; // [rsp+B8h] [rbp-A0h]
  __int64 v40[12]; // [rsp+D0h] [rbp-88h] BYREF

  v8 = *(_QWORD *)(a2 + 200);
  v9 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2757400LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757400LL);
  }
  memset(v40, 0, 0x58uLL);
  Bcb = 0LL;
  LODWORD(v28) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, v28, (__int64)v40) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 2757431, v10, (_DWORD *)(a2 + 8), a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A1337LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2757431LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757431LL);
  }
  v11 = v40[0] + *(unsigned __int16 *)(v40[0] + 20);
  v34 = *(_QWORD *)(v11 + 56) + *a3;
  v12 = v34;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  if ( v12 < 0 )
    v12 = 0LL;
  v34 = v12;
  if ( a4 )
  {
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 0x38u, &v34, Length, 0, 0, 0, 0, v40);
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
  v37 = 4;
  v38 = v8 + 4;
  v39 = 0LL;
  Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v9 + 136), (__int64)&v37, (__int64)v30, (__int64)v35, v8 + 16);
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_993761592_62558288_FeatureDescriptorDetails) )
  {
    if ( Record < 0 || v32 < 0x38 || 4 * *((unsigned __int8 *)v33 + 49) + 56 != v32 || !RtlValidSid(v33 + 24) )
    {
LABEL_55:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 64));
      goto LABEL_56;
    }
  }
  else if ( Record < 0 || v32 < 0x38 || 4 * *((unsigned __int8 *)v33 + 49) + 56 != v32 )
  {
    goto LABEL_55;
  }
  v16 = v8 + 56;
  v17 = v33;
  *(_OWORD *)(v8 + 56) = *(_OWORD *)v33;
  *(_OWORD *)(v8 + 72) = *((_OWORD *)v17 + 1);
  *(_OWORD *)(v8 + 88) = *((_OWORD *)v17 + 2);
  v18 = *a3 + *(_QWORD *)(v8 + 64) < 0;
  *(_QWORD *)(v8 + 64) += *a3;
  if ( v18 )
    *(_QWORD *)(v8 + 64) = 0LL;
  v29 = 16;
  if ( *(_BYTE *)(a1 + 24) == 18 )
  {
    v16 = v8 + 56;
    *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
    v29 = 24;
  }
  if ( a5 && *a3 > 0 )
  {
    if ( (unsigned __int64)TotalUserQuotaCharge((struct _FAST_MUTEX *)v9, v16, v8) > *(_QWORD *)(v16 + 32)
      && TotalUserQuotaCharge((struct _FAST_MUTEX *)v9, v16, v8) >= *(_QWORD *)(v16 + 32)
                                                                  + (unsigned __int64)*(unsigned int *)(v9 + 348) )
    {
      v19 = MEMORY[0xFFFFF78000000014];
      v16 = v8 + 56;
      *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
      v20 = *(_DWORD *)(v9 + 4464);
      if ( (v20 & 0x100) == 0 || (*(_DWORD *)(v8 + 60) & 2) != 0 && v19 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v8 + 96) )
      {
        if ( (v20 & 0x20) != 0 && *(_DWORD *)(v9 + 4648) != *(_DWORD *)(v8 + 4) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 2757645LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757645LL);
        }
      }
      else
      {
        if ( (v20 & 0x20) != 0 && *(_DWORD *)(v9 + 4648) != *(_DWORD *)(v8 + 4) )
        {
          NtfsPostUserLimit(a1, v9, v8);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 2757611LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757611LL);
        }
        v21 = RtlLengthSid(v33 + 24);
        if ( NtfsLogEvent(a1, v33, v21 + 48, 1, 1074004005, 0) )
        {
          *(_QWORD *)(v8 + 96) = v19;
          *(_DWORD *)(v8 + 60) |= 2u;
          v29 = 48;
        }
      }
    }
    if ( (unsigned __int64)TotalUserQuotaCharge((struct _FAST_MUTEX *)v9, v16, v8) > *(_QWORD *)(v16 + 24) )
    {
      v22 = MEMORY[0xFFFFF78000000014];
      v23 = MEMORY[0xFFFFF78000000014];
      v16 = v8 + 56;
      *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
      if ( v22 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v8 + 96) )
      {
        if ( (*(_DWORD *)(v9 + 4464) & 0x80u) != 0 )
        {
          v24 = RtlLengthSid(v33 + 24);
          if ( NtfsLogEvent(a1, v33, v24 + 48, 1, 1074004004, 0) )
          {
            *(_QWORD *)(v8 + 96) = v23;
            v29 = 48;
          }
        }
        *(_DWORD *)(v8 + 60) &= ~2u;
      }
    }
  }
  *(_DWORD *)(v16 + 4) &= ~4u;
  v31 = v8 + 4;
  v33 = (_WORD *)v16;
  v32 = v29;
  NtOfsUpdateRecord(a1, *(_QWORD *)(v9 + 136), Lengtha, v8 + 16, (__int64)v35);
LABEL_56:
  NtfsCleanupAttributeContext(v25, v40);
  if ( Bcb )
    CcUnpinData(Bcb);
}
