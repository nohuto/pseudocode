/*
 * XREFs of NtfsGetOwnerId @ 0x1C013A85C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C0112808 (NtfsMoveQuotaOwner.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01960E0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C01AA750 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01ACA58 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C01ACBA0 (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01ADC40 (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C01ADDF0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C010C1E4 (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01AD0E0 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  _DWORD *PoolWithTag; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  unsigned int v14; // eax
  __int64 v15; // r14
  __int64 v16; // r8
  int v17; // r12d
  _DWORD *v18; // rcx
  _OWORD *v19; // rax
  __int64 v20; // r8
  int v21; // [rsp+20h] [rbp-118h]
  char v23; // [rsp+40h] [rbp-F8h]
  unsigned int v24; // [rsp+44h] [rbp-F4h] BYREF
  size_t v25; // [rsp+48h] [rbp-F0h]
  int v26; // [rsp+50h] [rbp-E8h] BYREF
  _DWORD *v27; // [rsp+58h] [rbp-E0h]
  size_t Size; // [rsp+60h] [rbp-D8h]
  void *Src; // [rsp+68h] [rbp-D0h]
  __int64 v30; // [rsp+70h] [rbp-C8h]
  _DWORD *v31; // [rsp+78h] [rbp-C0h]
  __int64 v32; // [rsp+80h] [rbp-B8h]
  int v33; // [rsp+88h] [rbp-B0h] BYREF
  void *v34; // [rsp+90h] [rbp-A8h]
  __int64 v35; // [rsp+98h] [rbp-A0h]
  int v36; // [rsp+A0h] [rbp-98h] BYREF
  int *v37; // [rsp+A8h] [rbp-90h]
  __int64 v38; // [rsp+B0h] [rbp-88h]
  __int64 v39[3]; // [rsp+C0h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp-60h]
  __int64 v41; // [rsp+E0h] [rbp-58h]
  __int64 v42[3]; // [rsp+E8h] [rbp-50h] BYREF

  v34 = Sid;
  v32 = a1;
  PoolWithTag = 0LL;
  v31 = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(_QWORD *)(v9 + 144);
  v30 = v10;
  v41 = v10;
  LODWORD(v25) = RtlLengthSid(Sid);
  v36 = v25;
  v37 = (int *)Sid;
  v38 = 0LL;
  if ( a4 )
    goto LABEL_18;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
  Record = NtOfsFindRecord((_DWORD *)a1, v10, (__int64)&v36, (__int64)&v26, (__int64)v39, 0LL);
  if ( Record >= 0 )
  {
    v24 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
  result = 0LL;
  if ( Record < 0 )
  {
    if ( !a3 )
      return result;
LABEL_18:
    v15 = *(_QWORD *)(v9 + 136);
    v35 = v15;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v15, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
    Bcb = 0LL;
    v36 = v25;
    v37 = (int *)v34;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v10, (__int64)&v36, (__int64)&v26, (__int64)v39, 0LL) < 0 )
    {
      v23 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2754782LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754782LL);
      }
      v24 = (*(_DWORD *)(v9 + 4468))++;
      v26 = v25;
      v27 = v34;
      Src = &v24;
      LODWORD(Size) = 4;
      NtOfsAddRecords((_QWORD *)a1, v10, v16, (__int64)&v26);
    }
    else
    {
      v23 = 1;
      v24 = *(_DWORD *)Src;
      if ( !a4 && (*(_DWORD *)(v9 + 4464) & 0x800) == 0 )
        goto LABEL_54;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    v17 = v25 + 48;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v25 + 48), 0x5146744Eu);
    v31 = PoolWithTag;
    if ( !v23 )
    {
      if ( a4 )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        *PoolWithTag = 2;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
        *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
      }
      else
      {
        v33 = 1;
        v36 = 4;
        v37 = &v33;
        if ( (int)NtOfsFindRecord((_DWORD *)a1, v15, (__int64)&v36, (__int64)&v26, (__int64)v39, 0LL) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 2754928LL);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754928LL);
        }
        v19 = Src;
        *(_OWORD *)PoolWithTag = *(_OWORD *)Src;
        *((_OWORD *)PoolWithTag + 1) = v19[1];
        *((_OWORD *)PoolWithTag + 2) = v19[2];
        PoolWithTag[1] &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2754958LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754958LL);
      }
      memmove(PoolWithTag + 12, v34, (unsigned int)v25);
      PoolWithTag = v31;
      *((_QWORD *)v31 + 2) = MEMORY[0xFFFFF78000000014];
      v26 = 4;
      v27 = &v24;
      Src = PoolWithTag;
      LODWORD(Size) = v17;
      NtOfsAddRecords((_QWORD *)a1, v15, v20, (__int64)&v26);
      goto LABEL_53;
    }
    v36 = 4;
    v37 = (int *)&v24;
    memset(v42, 0, sizeof(v42));
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v15, (__int64)&v36, (__int64)&v26, (__int64)v39, (__int64)v42) < 0
      || EvaluateCurrentState((_DWORD **)&g_Feature_1656208698_62124998_FeatureDescriptorDetails) && (_DWORD)Size != v17 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v24 = 0;
    }
    else
    {
      memmove(PoolWithTag, Src, (unsigned int)Size);
      v18 = PoolWithTag + 1;
      if ( a4 )
      {
        *v18 &= ~1u;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
        *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
        PoolWithTag = v31;
        *((_QWORD *)v31 + 2) = MEMORY[0xFFFFF78000000014];
LABEL_36:
        *v18 &= ~4u;
        if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2754882LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754882LL);
        }
        v27 = &v24;
        Src = PoolWithTag;
        LODWORD(Size) = 48;
        NtOfsUpdateRecord(a1, v15, v21, (__int64)v42, (__int64)v39);
        goto LABEL_53;
      }
      if ( (*v18 & 4) != 0 )
        goto LABEL_36;
    }
LABEL_53:
    v10 = v30;
LABEL_54:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( Bcb )
      CcUnpinData(Bcb);
    NtfsReleaseFcb(a1, *(_QWORD *)(v15 + 168));
    NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
    return v24;
  }
  if ( (*(_DWORD *)(v9 + 4464) & 0x800) == 0 )
    return v24;
  v13 = *(_QWORD *)(v9 + 136);
  v35 = v13;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v13 + 168), v13, 0);
  v36 = 4;
  v37 = (int *)&v24;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)&v36, (__int64)&v26, (__int64)v39, 0LL) >= 0 )
  {
    v14 = v24;
    if ( (*((_BYTE *)Src + 4) & 4) != 0 )
      v14 = 0;
    v24 = v14;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, v9);
    v24 = 0;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v13 + 168));
  result = v24;
  if ( !v24 && a3 )
    goto LABEL_18;
  return result;
}
