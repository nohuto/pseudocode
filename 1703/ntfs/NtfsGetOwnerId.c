/*
 * XREFs of NtfsGetOwnerId @ 0x1C012033C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C00E9E4C (NtfsMoveQuotaOwner.c)
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01B4DC0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C01C8D5C (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01CAF98 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C01CB0E4 (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01CC008 (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C01CC1C0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01CB530 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  _DWORD *PoolWithTag; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  __int64 v11; // r8
  int Record; // r14d
  __int64 result; // rax
  __int64 v14; // r14
  __int64 v15; // r8
  char v16; // r12
  _OWORD *v17; // rax
  int v18; // esi
  __int64 v19; // r8
  _DWORD *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r14
  __int64 v23; // r8
  unsigned int v24; // eax
  int v25; // [rsp+20h] [rbp-118h]
  unsigned int v26; // [rsp+40h] [rbp-F8h] BYREF
  char v27; // [rsp+44h] [rbp-F4h]
  size_t Size; // [rsp+48h] [rbp-F0h]
  int v29; // [rsp+50h] [rbp-E8h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-E0h]
  size_t v31; // [rsp+60h] [rbp-D8h]
  void *v32; // [rsp+68h] [rbp-D0h]
  PVOID P; // [rsp+70h] [rbp-C8h]
  __int64 v34; // [rsp+78h] [rbp-C0h]
  int v35; // [rsp+80h] [rbp-B8h] BYREF
  void *Src; // [rsp+88h] [rbp-B0h]
  __int64 v37; // [rsp+90h] [rbp-A8h]
  int v38; // [rsp+98h] [rbp-A0h] BYREF
  int *v39; // [rsp+A0h] [rbp-98h]
  __int64 v40; // [rsp+A8h] [rbp-90h]
  __int64 v41[3]; // [rsp+B8h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v43; // [rsp+D8h] [rbp-60h]
  __int64 v44; // [rsp+E0h] [rbp-58h]
  __int64 v45[3]; // [rsp+E8h] [rbp-50h] BYREF

  v27 = a3;
  Src = Sid;
  v34 = a1;
  PoolWithTag = 0LL;
  P = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(_QWORD *)(v9 + 144);
  v43 = v10;
  v44 = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v38 = Size;
  v39 = (int *)Sid;
  v40 = 0LL;
  if ( a4 )
    goto LABEL_10;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
  Record = NtOfsFindRecord(a1, v10, (__int64)&v38, (__int64)&v29, (__int64)v41, 0LL);
  if ( Record >= 0 )
  {
    v26 = *(_DWORD *)v32;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168), v11);
  result = 0LL;
  if ( Record < 0 )
  {
    if ( !a3 )
      return result;
LABEL_10:
    v14 = *(_QWORD *)(v9 + 136);
    v37 = v14;
    NtfsAcquireExclusiveScbEx(a1, v14, 0);
    NtfsAcquireExclusiveScbEx(a1, v10, 0);
    Bcb = 0LL;
    v38 = Size;
    v39 = (int *)Src;
    if ( (int)NtOfsFindRecord(a1, v10, (__int64)&v38, (__int64)&v29, (__int64)v41, 0LL) >= 0 )
    {
      v16 = 1;
      v26 = *(_DWORD *)v32;
      if ( !a4 && (*(_DWORD *)(v9 + 4512) & 0x800) == 0 )
        goto LABEL_43;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v16 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2754714LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754714LL);
      }
      v26 = (*(_DWORD *)(v9 + 4516))++;
      v29 = Size;
      v30 = Src;
      v32 = &v26;
      LODWORD(v31) = 4;
      NtOfsAddRecords(a1, v43, v15, (int)&v29);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(Size + 48), 0x5146744Eu);
    P = PoolWithTag;
    if ( !v16 )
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
        v35 = 1;
        v38 = 4;
        v39 = &v35;
        if ( (int)NtOfsFindRecord(a1, v14, (__int64)&v38, (__int64)&v29, (__int64)v41, 0LL) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 2754850LL);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754850LL);
        }
        v17 = v32;
        *(_OWORD *)PoolWithTag = *(_OWORD *)v32;
        *((_OWORD *)PoolWithTag + 1) = v17[1];
        *((_OWORD *)PoolWithTag + 2) = v17[2];
        PoolWithTag[1] &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2754880LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754880LL);
      }
      v18 = Size;
      memmove(PoolWithTag + 12, Src, (unsigned int)Size);
      PoolWithTag = P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
      v29 = 4;
      v30 = &v26;
      v32 = PoolWithTag;
      LODWORD(v31) = v18 + 48;
      NtOfsAddRecords(a1, v14, v19, (int)&v29);
      goto LABEL_43;
    }
    v38 = 4;
    v39 = (int *)&v26;
    memset(v45, 0, sizeof(v45));
    if ( (int)NtOfsFindRecord(a1, v14, (__int64)&v38, (__int64)&v29, (__int64)v41, (__int64)v45) < 0 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v26 = 0;
LABEL_43:
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Bcb )
        CcUnpinData(Bcb);
      NtfsReleaseFcb(a1, *(_QWORD *)(v14 + 168), v15);
      NtfsReleaseFcb(a1, *(_QWORD *)(v43 + 168), v21);
      return v26;
    }
    memmove(PoolWithTag, v32, (unsigned int)v31);
    v20 = PoolWithTag + 1;
    if ( a4 )
    {
      *v20 &= ~1u;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
      PoolWithTag = P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    }
    else if ( (*v20 & 4) == 0 )
    {
      goto LABEL_43;
    }
    *v20 &= ~4u;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2754804LL);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754804LL);
    }
    v30 = &v26;
    v32 = PoolWithTag;
    LODWORD(v31) = 48;
    NtOfsUpdateRecord(a1, v14, v25, (__int64)v45, (__int64)v41);
    goto LABEL_43;
  }
  if ( (*(_DWORD *)(v9 + 4512) & 0x800) == 0 )
    return v26;
  v22 = *(_QWORD *)(v9 + 136);
  v37 = v22;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v22 + 168), v22, 0);
  v38 = 4;
  v39 = (int *)&v26;
  if ( (int)NtOfsFindRecord(a1, v22, (__int64)&v38, (__int64)&v29, (__int64)v41, 0LL) >= 0 )
  {
    v24 = v26;
    if ( (*((_BYTE *)v32 + 4) & 4) != 0 )
      v24 = 0;
    v26 = v24;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, v9);
    v26 = 0;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v22 + 168), v23);
  result = v26;
  if ( !v26 && v27 )
    goto LABEL_10;
  return result;
}
