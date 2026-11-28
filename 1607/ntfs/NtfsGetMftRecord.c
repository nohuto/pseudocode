/*
 * XREFs of NtfsGetMftRecord @ 0x1C0196988
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _IRP *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  unsigned int *v6; // r15
  unsigned int v7; // ecx
  __int64 v8; // rbx
  struct _ERESOURCE *v9; // r14
  __int64 v10; // rax
  ULONG *p_ExclusiveWaiters; // r8
  ULONG v12; // r12d
  PVOID v13; // rdx
  LARGE_INTEGER v14; // r8
  __int64 SpinLock; // rdx
  ULONG v16; // ebx
  int i; // edx
  __int64 v18; // rbx
  unsigned __int32 v19; // ebx
  __int64 v20; // r8
  unsigned int v22; // [rsp+44h] [rbp-C4h]
  int v23; // [rsp+44h] [rbp-C4h]
  PVOID Bcb; // [rsp+48h] [rbp-C0h] BYREF
  PVOID v25; // [rsp+50h] [rbp-B8h] BYREF
  struct _ERESOURCE *v26; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+60h] [rbp-A8h]
  void *Src; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  int v30; // [rsp+78h] [rbp-90h]
  unsigned int *v31; // [rsp+80h] [rbp-88h]
  ULONG *v32; // [rsp+90h] [rbp-78h]
  __int64 *p_OwnerEntry; // [rsp+98h] [rbp-70h]
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v35[8]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v36[2]; // [rsp+B0h] [rbp-58h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v38; // [rsp+120h] [rbp+18h]
  signed __int32 v39; // [rsp+128h] [rbp+20h]

  v4 = 0;
  v25 = 0LL;
  Bcb = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 1197124LL);
  v5 = *((_QWORD *)a2 + 23);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v26, v36, (__int64)v35, (__int64)&v29, 1);
  if ( !v29 || (*(_WORD *)(v29 + 104) & 0x200) == 0 )
  {
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1197137LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 1197138LL;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
    return v19;
  }
  v6 = (unsigned int *)*((_QWORD *)a2 + 3);
  v7 = *(_DWORD *)(v5 + 8);
  v31 = v6;
  if ( *(_DWORD *)(v5 + 16) < 8u || v7 < 0x10 )
  {
    v19 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1197158LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 1197159LL;
    goto LABEL_51;
  }
  v38 = v7 - 12;
  v8 = *v6;
  v22 = *v6;
  *(_DWORD *)(a1 + 8) |= 1u;
  v9 = v26;
  NtfsAcquireSharedVcb(a1, v26, 1);
  if ( (HIDWORD(v9->SystemResourcesList.Flink) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1197189LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1197189LL);
  }
  p_OwnerEntry = (__int64 *)&v9->OwnerEntry;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9->OwnerEntry.OwnerThread + 168), v9->OwnerEntry.OwnerThread, 0);
  v10 = *(_QWORD *)(v9->OwnerEntry.OwnerThread + 40);
  p_ExclusiveWaiters = (ULONG *)&v9[3].ExclusiveWaiters;
  v32 = (ULONG *)&v9[3].ExclusiveWaiters;
  if ( v8 >= v10 / LODWORD(v9[3].ExclusiveWaiters) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197203LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1197203LL);
  }
  v6[2] = (unsigned int)v9[3].ExclusiveWaiters;
  v12 = *p_ExclusiveWaiters;
  if ( v38 < *p_ExclusiveWaiters )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1197220LL);
      p_ExclusiveWaiters = v32;
    }
    v39 = -2147483643;
    v9 = v26;
    LODWORD(v8) = v22;
    v12 = v38;
  }
  else
  {
    v39 = 0;
  }
  if ( (_DWORD)v8 )
  {
    v13 = Bcb;
    while ( (_DWORD)v8 )
    {
      LODWORD(v29) = v8 & 0x7FFF;
      v27 = v29;
      v23 = v8 - v29;
      v30 = v8 - v29;
      v14.QuadPart = ((unsigned int)v8 >> 3) & 0x1FFFF000;
      v36[1] = v14.QuadPart;
      SpinLock = v9[1].SpinLock;
      v16 = *(_DWORD *)(SpinLock + 40) - v14.LowPart;
      if ( v16 > 0x1000 )
        v16 = 4096;
      NtfsMapStream(a1, SpinLock, v14, v16, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
      for ( i = v29; i >= 0; v27 = i )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)i) )
        {
          v18 = i + v23;
          NtfsMapStream(
            a1,
            v9->OwnerEntry.OwnerThread,
            (LARGE_INTEGER)(v18 << v9[4].ContentionCount),
            (ULONG)v9[3].ExclusiveWaiters,
            &v25,
            &Src);
          memmove(v6 + 3, Src, v12);
          *(_QWORD *)v6 = v18;
          goto LABEL_22;
        }
        --i;
      }
      v13 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v13 = 0LL;
        Bcb = 0LL;
      }
      LODWORD(v8) = v23 - 1;
    }
  }
  else
  {
    NtfsMapStream(a1, *p_OwnerEntry, 0LL, *p_ExclusiveWaiters, &v25, &Src);
    memmove(v6 + 3, Src, v12);
    *(_QWORD *)v6 = 0LL;
LABEL_22:
    v13 = Bcb;
  }
  *((_QWORD *)a2 + 7) = v12 + 12;
  if ( v13 )
  {
    CcUnpinData(v13);
    Bcb = 0LL;
  }
  if ( v25 )
  {
    CcUnpinData(v25);
    v25 = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v9->OwnerEntry.OwnerThread + 168));
  ExReleaseResourceLite(v9 + 21);
  if ( NtfsStatusDebugFlags && v39 )
    NtfsStatusTraceAndDebugInternal(a1, v39, 1197376LL);
  v19 = v39;
  LOBYTE(v4) = v39 >= 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v39, 1u, v4);
  return v19;
}
