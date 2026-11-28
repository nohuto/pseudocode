/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C01C22F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _IRP *a2)
{
  __int64 v4; // r15
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r8
  int v9; // edi
  unsigned __int32 v10; // edi
  __int64 v11; // r8
  int v12; // r15d
  _DWORD *v13; // r8
  int v14; // ecx
  signed __int32 v15; // eax
  int v16; // eax
  __int64 v17; // r9
  signed __int32 v18; // [rsp+44h] [rbp-34h]
  __int64 v19; // [rsp+48h] [rbp-30h] BYREF
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF
  __int64 v22; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v19,
                       &v22,
                       (__int64)&v20,
                       (__int64)&v21,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1226239LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1226240LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)(v9 - 1) > 2 )
  {
    v12 = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)(v12 - 1) <= 2 )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1226265LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1226266LL;
      goto LABEL_13;
    }
    if ( v9 )
    {
      if ( !v21 || (*(_BYTE *)(v21 + 104) & 2) == 0 )
      {
        v10 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1226287LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return v10;
        v11 = 1226288LL;
        goto LABEL_13;
      }
    }
    else if ( !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1226276LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1226277LL;
      goto LABEL_6;
    }
    if ( v9 )
      NtfsAcquireExclusiveScbEx(a1, v20, 0);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 168), v20, 0);
    v14 = *(_DWORD *)(v20 + 496);
    if ( (v14 & 0x10000) != 0 )
      v15 = -1073741202;
    else
      v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v18 = v15;
    if ( v15 >= 0 )
    {
      if ( (v14 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1226318LL);
        v18 = -1073741431;
      }
      else if ( (v14 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1226324LL);
        v18 = -1073741533;
      }
      else if ( *(__int16 *)(v20 + 444) < 0 )
      {
        v13 = (_DWORD *)*((_QWORD *)a2 + 3);
        if ( v9 )
        {
          v16 = 0x400000;
          if ( (-*(_DWORD *)(v20 + 436) & (unsigned int)(*v13 + *(_DWORD *)(v20 + 436) - 1)) < 0x400000 )
            v16 = -*(_DWORD *)(v20 + 436) & (*v13 + *(_DWORD *)(v20 + 436) - 1);
          *(_DWORD *)(v20 + 440) = v16;
        }
        if ( v12 )
        {
          *v13 = *(_DWORD *)(v20 + 440);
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
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1226334LL);
        v18 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v15, 1226312LL);
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v20 + 168), (__int64)v13);
    if ( NtfsStatusDebugFlags && v18 )
      NtfsStatusTraceAndDebugInternal(a1, v18, 1226376LL);
    v10 = v18;
    LOBYTE(v5) = v18 >= 0;
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v18, v17, v5);
    return v10;
  }
  v10 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1226252LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return v10;
  v11 = 1226253LL;
LABEL_13:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
