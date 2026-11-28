/*
 * XREFs of NtfsGetOwnerId @ 0x1C0112254
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C01035F8 (NtfsMoveQuotaOwner.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0111450 (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C019B6D0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C01AE310 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01B04E0 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C01B0628 (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01B151C (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C01B16C0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C00ECFC0 (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01B0A64 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  _DWORD *PoolWithTag; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  __int64 v14; // r8
  char v15; // r12
  _OWORD *v16; // rax
  int v17; // esi
  __int64 v18; // r8
  _DWORD *v19; // rcx
  __int64 v20; // r14
  unsigned int v21; // eax
  int v22; // [rsp+20h] [rbp-118h]
  unsigned int v23; // [rsp+40h] [rbp-F8h] BYREF
  char v24; // [rsp+44h] [rbp-F4h]
  size_t Size; // [rsp+48h] [rbp-F0h]
  int v26; // [rsp+50h] [rbp-E8h] BYREF
  _DWORD *v27; // [rsp+58h] [rbp-E0h]
  size_t v28; // [rsp+60h] [rbp-D8h]
  void *v29; // [rsp+68h] [rbp-D0h]
  __int64 v30; // [rsp+70h] [rbp-C8h]
  PVOID P; // [rsp+78h] [rbp-C0h]
  void *Src; // [rsp+80h] [rbp-B8h]
  int v33; // [rsp+88h] [rbp-B0h] BYREF
  int *v34; // [rsp+90h] [rbp-A8h]
  __int64 v35; // [rsp+98h] [rbp-A0h]
  int v36; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-88h]
  __int64 v38[3]; // [rsp+B8h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v40; // [rsp+D8h] [rbp-60h]
  int v41[2]; // [rsp+E0h] [rbp-58h]
  __int64 v42[3]; // [rsp+E8h] [rbp-50h] BYREF

  v24 = a3;
  Src = Sid;
  v30 = a1;
  PoolWithTag = 0LL;
  P = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(_QWORD *)(v9 + 144);
  *(_QWORD *)v41 = v10;
  v40 = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v33 = Size;
  v34 = (int *)Sid;
  v35 = 0LL;
  if ( a4 )
    goto LABEL_10;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
  Record = NtOfsFindRecord(a1, v10, (__int64)&v33, (__int64)&v26, (__int64)v38, 0LL);
  if ( Record >= 0 )
  {
    v23 = *(_DWORD *)v29;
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
LABEL_10:
    v13 = *(_QWORD *)(v9 + 136);
    v37 = v13;
    NtfsAcquireExclusiveScbEx(a1, v13, 0);
    NtfsAcquireExclusiveScbEx(a1, v10, 0);
    Bcb = 0LL;
    v33 = Size;
    v34 = (int *)Src;
    if ( (int)NtOfsFindRecord(a1, v10, (__int64)&v33, (__int64)&v26, (__int64)v38, 0LL) >= 0 )
    {
      v15 = 1;
      v23 = *(_DWORD *)v29;
      if ( !a4 && (*(_DWORD *)(v9 + 4456) & 0x800) == 0 )
        goto LABEL_43;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v15 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2754714);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754714LL);
      }
      v23 = (*(_DWORD *)(v9 + 4460))++;
      v26 = Size;
      v27 = Src;
      v29 = &v23;
      LODWORD(v28) = 4;
      NtOfsAddRecords((_DWORD *)a1, *(__int64 *)v41, v14, (__int64)&v26);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(Size + 48), 0x5146744Eu);
    P = PoolWithTag;
    if ( !v15 )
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
        v36 = 1;
        v33 = 4;
        v34 = &v36;
        if ( (int)NtOfsFindRecord(a1, v13, (__int64)&v33, (__int64)&v26, (__int64)v38, 0LL) < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741210, 2754850);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754850LL);
        }
        v16 = v29;
        *(_OWORD *)PoolWithTag = *(_OWORD *)v29;
        *((_OWORD *)PoolWithTag + 1) = v16[1];
        *((_OWORD *)PoolWithTag + 2) = v16[2];
        PoolWithTag[1] &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2754880);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754880LL);
      }
      v17 = Size;
      memmove(PoolWithTag + 12, Src, (unsigned int)Size);
      PoolWithTag = P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
      v26 = 4;
      v27 = &v23;
      v29 = PoolWithTag;
      LODWORD(v28) = v17 + 48;
      NtOfsAddRecords((_DWORD *)a1, v13, v18, (__int64)&v26);
      goto LABEL_43;
    }
    v33 = 4;
    v34 = (int *)&v23;
    memset(v42, 0, sizeof(v42));
    if ( (int)NtOfsFindRecord(a1, v13, (__int64)&v33, (__int64)&v26, (__int64)v38, (__int64)v42) < 0 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v23 = 0;
LABEL_43:
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Bcb )
        CcUnpinData(Bcb);
      NtfsReleaseFcb(a1, *(_QWORD *)(v13 + 168));
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)v41 + 168LL));
      return v23;
    }
    memmove(PoolWithTag, v29, (unsigned int)v28);
    v19 = PoolWithTag + 1;
    if ( a4 )
    {
      *v19 &= ~1u;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
      PoolWithTag = P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    }
    else if ( (*v19 & 4) == 0 )
    {
      goto LABEL_43;
    }
    *v19 &= ~4u;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2754804);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754804LL);
    }
    v27 = &v23;
    v29 = PoolWithTag;
    LODWORD(v28) = 48;
    NtOfsUpdateRecord(a1, v13, v22, (__int64)v42, (__int64)v38);
    goto LABEL_43;
  }
  if ( (*(_DWORD *)(v9 + 4456) & 0x800) == 0 )
    return v23;
  v20 = *(_QWORD *)(v9 + 136);
  v37 = v20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 168), v20, 0);
  v33 = 4;
  v34 = (int *)&v23;
  if ( (int)NtOfsFindRecord(a1, v20, (__int64)&v33, (__int64)&v26, (__int64)v38, 0LL) >= 0 )
  {
    v21 = v23;
    if ( (*((_BYTE *)v29 + 4) & 4) != 0 )
      v21 = 0;
    v23 = v21;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, v9);
    v23 = 0;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v20 + 168));
  result = v23;
  if ( !v23 && v24 )
    goto LABEL_10;
  return result;
}
