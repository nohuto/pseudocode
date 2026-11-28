/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C01A385C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(_QWORD *a1, _IRP *a2)
{
  __int64 v4; // r15
  int v5; // ebx
  __int64 v6; // r8
  int v8; // edi
  unsigned __int32 v9; // edi
  __int64 v10; // r8
  int v11; // r15d
  int v12; // ecx
  signed __int32 v13; // eax
  _DWORD *v14; // r8
  int v15; // eax
  signed __int32 v16; // [rsp+44h] [rbp-34h]
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v17,
                       &v20,
                       (__int64)&v18,
                       (__int64)&v19,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1225969LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1225970LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)(v8 - 1) > 2 )
  {
    v11 = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)(v11 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 1225995LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1225996LL;
      goto LABEL_13;
    }
    if ( v8 )
    {
      if ( !v19 || (*(_BYTE *)(v19 + 104) & 2) == 0 )
      {
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 1226017LL);
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1226018LL;
        goto LABEL_13;
      }
    }
    else if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1226006LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1226007LL;
      goto LABEL_6;
    }
    if ( v8 )
      NtfsAcquireExclusiveScbEx(a1, v18, 0);
    else
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v18 + 168), v18, 0);
    v12 = *(_DWORD *)(v18 + 496);
    if ( (v12 & 0x10000) != 0 )
      v13 = -1073741202;
    else
      v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v16 = v13;
    if ( v13 >= 0 )
    {
      if ( (v12 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1226048LL);
        v16 = -1073741431;
      }
      else if ( (v12 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1226054LL);
        v16 = -1073741533;
      }
      else if ( *(__int16 *)(v18 + 444) < 0 )
      {
        v14 = (_DWORD *)*((_QWORD *)a2 + 3);
        if ( v8 )
        {
          v15 = 0x400000;
          if ( (-*(_DWORD *)(v18 + 436) & (unsigned int)(*v14 + *(_DWORD *)(v18 + 436) - 1)) < 0x400000 )
            v15 = -*(_DWORD *)(v18 + 436) & (*v14 + *(_DWORD *)(v18 + 436) - 1);
          *(_DWORD *)(v18 + 440) = v15;
        }
        if ( v11 )
        {
          *v14 = *(_DWORD *)(v18 + 440);
          *((_QWORD *)a2 + 7) = 4LL;
        }
        else
        {
          *((_QWORD *)a2 + 7) = 0LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1226064LL);
        v16 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v13, 1226042LL);
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v18 + 168));
    if ( NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v16, 1226106LL);
    v9 = v16;
    LOBYTE(v5) = v16 >= 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v16, 1u, v5);
    return v9;
  }
  v9 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 1225982LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, 1u, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1225983LL;
LABEL_13:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
